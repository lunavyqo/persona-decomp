// Offline IDA Professional 9.5 Hex-Rays batch decompiler & xref exporter.
//
// Build:
//   clang++ -std=c++20 -O2 -Wall -Wextra tools/ida_export.cpp -o tools/bin/ida_export.exe
//
// Usage:
//   tools/bin/ida_export.exe --module name
//   tools/bin/ida_export.exe --module end --only-unmatched
//   tools/bin/ida_export.exe --all -j 4
//   tools/bin/ida_export.exe --module btlp --reuse-db --func 0x80067480

#include <algorithm>
#include <atomic>
#include <cctype>
#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <map>
#include <mutex>
#include <optional>
#include <regex>
#include <sstream>
#include <string>
#include <string_view>
#include <thread>
#include <vector>

#ifdef _WIN32
#include <process.h>
#else
#include <unistd.h>
#endif

namespace fs = std::filesystem;

namespace {

// Minimal self-contained JSON parser (objects, arrays, strings, numbers, bools, null).
struct JsonVal {
    enum class Kind { Null, Bool, Number, String, Array, Object } kind = Kind::Null;
    bool b = false;
    double num = 0.0;
    std::string str;
    std::vector<JsonVal> arr;
    std::vector<std::pair<std::string, JsonVal>> obj;

    const JsonVal* get(std::string_view key) const {
        if (kind != Kind::Object) return nullptr;
        for (const auto& kv : obj) {
            if (kv.first == key) return &kv.second;
        }
        return nullptr;
    }

    std::string get_str(std::string_view key, const std::string& def = "") const {
        const auto* v = get(key);
        return (v && v->kind == Kind::String) ? v->str : def;
    }
};

struct JsonParser {
    std::string_view s;
    std::size_t pos = 0;

    void skip_ws() {
        while (pos < s.size() && std::isspace(static_cast<unsigned char>(s[pos]))) ++pos;
    }

    bool consume(char c) {
        skip_ws();
        if (pos < s.size() && s[pos] == c) {
            ++pos;
            return true;
        }
        return false;
    }

    std::optional<std::string> parse_string() {
        skip_ws();
        if (pos >= s.size() || s[pos] != '"') return std::nullopt;
        ++pos;
        std::string out;
        while (pos < s.size()) {
            char c = s[pos++];
            if (c == '"') return out;
            if (c == '\\' && pos < s.size()) {
                char e = s[pos++];
                switch (e) {
                case '"': out.push_back('"'); break;
                case '\\': out.push_back('\\'); break;
                case '/': out.push_back('/'); break;
                case 'b': out.push_back('\b'); break;
                case 'f': out.push_back('\f'); break;
                case 'n': out.push_back('\n'); break;
                case 'r': out.push_back('\r'); break;
                case 't': out.push_back('\t'); break;
                case 'u':
                    if (pos + 4 <= s.size()) {
                        unsigned code = static_cast<unsigned>(std::stoul(std::string(s.substr(pos, 4)), nullptr, 16));
                        pos += 4;
                        if (code < 0x80) out.push_back(static_cast<char>(code));
                        else out.push_back('?');
                    }
                    break;
                default: out.push_back(e); break;
                }
            } else {
                out.push_back(c);
            }
        }
        return std::nullopt;
    }

    std::optional<JsonVal> parse_value() {
        skip_ws();
        if (pos >= s.size()) return std::nullopt;
        char c = s[pos];
        if (c == '"') {
            auto st = parse_string();
            if (!st) return std::nullopt;
            JsonVal v;
            v.kind = JsonVal::Kind::String;
            v.str = std::move(*st);
            return v;
        }
        if (c == '{') {
            ++pos;
            JsonVal v;
            v.kind = JsonVal::Kind::Object;
            if (consume('}')) return v;
            while (true) {
                auto k = parse_string();
                if (!k || !consume(':')) return std::nullopt;
                auto val = parse_value();
                if (!val) return std::nullopt;
                v.obj.emplace_back(std::move(*k), std::move(*val));
                if (consume('}')) return v;
                if (!consume(',')) return std::nullopt;
            }
        }
        if (c == '[') {
            ++pos;
            JsonVal v;
            v.kind = JsonVal::Kind::Array;
            if (consume(']')) return v;
            while (true) {
                auto item = parse_value();
                if (!item) return std::nullopt;
                v.arr.push_back(std::move(*item));
                if (consume(']')) return v;
                if (!consume(',')) return std::nullopt;
            }
        }
        if (s.substr(pos, 4) == "true") {
            pos += 4;
            JsonVal v;
            v.kind = JsonVal::Kind::Bool;
            v.b = true;
            return v;
        }
        if (s.substr(pos, 5) == "false") {
            pos += 5;
            JsonVal v;
            v.kind = JsonVal::Kind::Bool;
            v.b = false;
            return v;
        }
        if (s.substr(pos, 4) == "null") {
            pos += 4;
            return JsonVal{};
        }
        std::size_t start = pos;
        if (s[pos] == '-') ++pos;
        while (pos < s.size() && (std::isdigit(static_cast<unsigned char>(s[pos])) || s[pos] == '.' ||
                                  s[pos] == 'e' || s[pos] == 'E' || s[pos] == '+' || s[pos] == '-')) {
            ++pos;
        }
        if (pos == start) return std::nullopt;
        JsonVal v;
        v.kind = JsonVal::Kind::Number;
        v.num = std::stod(std::string(s.substr(start, pos - start)));
        return v;
    }
};

std::string json_escape(std::string_view s) {
    std::string out;
    out.reserve(s.size() + 8);
    out.push_back('"');
    for (unsigned char c : s) {
        switch (c) {
        case '"': out += "\\\""; break;
        case '\\': out += "\\\\"; break;
        case '\b': out += "\\b"; break;
        case '\f': out += "\\f"; break;
        case '\n': out += "\\n"; break;
        case '\r': out += "\\r"; break;
        case '\t': out += "\\t"; break;
        default:
            if (c < 0x20) {
                char buf[8];
                std::snprintf(buf, sizeof(buf), "\\u%04x", c);
                out += buf;
            } else {
                out.push_back(static_cast<char>(c));
            }
            break;
        }
    }
    out.push_back('"');
    return out;
}

std::string lower_str(std::string s) {
    for (auto& c : s) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return s;
}

std::string read_file_str(const fs::path& p) {
    std::ifstream in(p, std::ios::binary);
    if (!in) return {};
    std::ostringstream ss;
    ss << in.rdbuf();
    return ss.str();
}

bool write_file_str(const fs::path& p, std::string_view data) {
    std::error_code ec;
    fs::create_directories(p.parent_path(), ec);
    std::ofstream out(p, std::ios::binary);
    if (!out) return false;
    out.write(data.data(), static_cast<std::streamsize>(data.size()));
    return out.good();
}

std::vector<std::string> split_lines(std::string_view text) {
    std::vector<std::string> lines;
    std::size_t pos = 0;
    while (pos < text.size()) {
        auto end = text.find('\n', pos);
        if (end == std::string_view::npos) end = text.size();
        auto line = text.substr(pos, end - pos);
        if (!line.empty() && line.back() == '\r') line.remove_suffix(1);
        lines.emplace_back(line);
        pos = end < text.size() ? end + 1 : text.size();
    }
    return lines;
}

struct SectionInfo {
    std::string name;
    std::uint32_t start = 0;
    std::uint32_t end = 0;
    std::string kind;
};

struct FuncInfo {
    std::uint32_t addr = 0;
    std::uint32_t size = 0;
    std::string name;
};

struct SymInfo {
    std::string name;
    std::string kind;
    std::uint32_t addr = 0;
};

struct ModuleSpec {
    std::string name;
    fs::path object;
    fs::path delinks;
    fs::path symbols;
    std::optional<std::uint32_t> base;
    std::optional<std::uint32_t> gp;
};

void parse_delinks_meta(const fs::path& p, std::vector<SectionInfo>& sections,
                        std::vector<std::pair<std::uint32_t, std::uint32_t>>& matched_ranges) {
    static const std::regex sec_re(R"(^(\.\w+)\s+start:0x([0-9A-Fa-f]+)\s+end:0x([0-9A-Fa-f]+)\s+kind:(\w+))");
    static const std::regex slice_re(R"(^\s+\.text\s+start:0x([0-9A-Fa-f]+)\s+end:0x([0-9A-Fa-f]+)\b)");
    bool in_slices = false;
    for (const auto& line : split_lines(read_file_str(p))) {
        std::smatch m;
        if (!in_slices && std::regex_search(line, m, sec_re)) {
            sections.push_back(SectionInfo{
                m[1].str(),
                static_cast<std::uint32_t>(std::stoul(m[2].str(), nullptr, 16)),
                static_cast<std::uint32_t>(std::stoul(m[3].str(), nullptr, 16)),
                m[4].str(),
            });
            continue;
        }
        if (!line.empty() && !std::isspace(static_cast<unsigned char>(line[0])) && line.back() == ':') {
            in_slices = true;
            continue;
        }
        if (in_slices && std::regex_search(line, m, slice_re)) {
            matched_ranges.emplace_back(
                static_cast<std::uint32_t>(std::stoul(m[1].str(), nullptr, 16)),
                static_cast<std::uint32_t>(std::stoul(m[2].str(), nullptr, 16)));
        }
    }
}

std::vector<SymInfo> parse_symbols(const fs::path& p) {
    static const std::regex sym_re(R"(^\s*(\S+)\s+kind:(\S+)\s+addr:0x([0-9A-Fa-f]+)\b)");
    std::vector<SymInfo> out;
    for (const auto& line : split_lines(read_file_str(p))) {
        std::smatch m;
        if (std::regex_search(line, m, sym_re)) {
            out.push_back(SymInfo{
                m[1].str(),
                m[2].str(),
                static_cast<std::uint32_t>(std::stoul(m[3].str(), nullptr, 16)),
            });
        }
    }
    return out;
}

std::vector<FuncInfo> parse_functions(const fs::path& p) {
    std::vector<FuncInfo> out;
    for (const auto& line : split_lines(read_file_str(p))) {
        std::istringstream iss(line);
        std::string a, sz, name;
        if (iss >> a >> sz >> name) {
            try {
                out.push_back(FuncInfo{
                    static_cast<std::uint32_t>(std::stoul(a, nullptr, 16)),
                    static_cast<std::uint32_t>(std::stoul(sz, nullptr, 16)),
                    name,
                });
            } catch (...) {
            }
        }
    }
    return out;
}

std::string collapse_ws(std::string_view s) {
    std::string out;
    bool in_ws = false;
    for (unsigned char c : s) {
        if (std::isspace(c)) {
            if (!out.empty()) in_ws = true;
        } else {
            if (in_ws) {
                out.push_back(' ');
                in_ws = false;
            }
            out.push_back(static_cast<char>(c));
        }
    }
    return out;
}

std::map<std::string, std::string> parse_header_prototypes(const fs::path& include_dir) {
    std::map<std::string, std::string> protos;
    std::error_code ec;
    if (!fs::is_directory(include_dir, ec)) return protos;

    static const std::regex block_comment(R"(/\*[\s\S]*?\*/)");
    static const std::regex line_comment(R"(//[^\n]*)");
    static const std::regex proto_re(R"(^\s*(?:extern\s+)?([A-Za-z_][\w\s\*]+?)\s+([A-Za-z_]\w*)\s*\(([^;{}]*)\)\s*;\s*$)");
    const std::vector<std::pair<std::regex, std::string>> type_subs = {
        {std::regex(R"(\bu_char\b)"), "unsigned char"},
        {std::regex(R"(\bu_short\b)"), "unsigned short"},
        {std::regex(R"(\bu_int\b)"), "unsigned int"},
        {std::regex(R"(\bu_long\b)"), "unsigned int"},
        {std::regex(R"(\bs8\b)"), "signed char"},
        {std::regex(R"(\bu8\b)"), "unsigned char"},
        {std::regex(R"(\bs16\b)"), "short"},
        {std::regex(R"(\bu16\b)"), "unsigned short"},
        {std::regex(R"(\bs32\b)"), "int"},
        {std::regex(R"(\bu32\b)"), "unsigned int"},
    };

    std::vector<fs::path> headers;
    for (const auto& entry : fs::directory_iterator(include_dir, ec)) {
        if (entry.is_regular_file() && entry.path().extension() == ".h") {
            headers.push_back(entry.path());
        }
    }
    std::sort(headers.begin(), headers.end());

    for (const auto& hdr : headers) {
        std::string txt = read_file_str(hdr);
        txt = std::regex_replace(txt, block_comment, "");
        txt = std::regex_replace(txt, line_comment, "");
        for (const auto& line : split_lines(txt)) {
            std::smatch m;
            if (!std::regex_match(line, m, proto_re)) continue;
            const auto ret = collapse_ws(m[1].str());
            const auto name = m[2].str();
            const auto params = collapse_ws(m[3].str());
            if (ret.rfind("typedef", 0) == 0 || ret.rfind("struct", 0) == 0 || ret.rfind("enum", 0) == 0) {
                continue;
            }
            std::string decl = ret + " " + name + "(" + params + ");";
            for (const auto& [pat, repl] : type_subs) {
                decl = std::regex_replace(decl, pat, repl);
            }
            protos[name] = std::move(decl);
        }
    }
    return protos;
}

// Embedded IDAPython bridge invoked inside idat.exe -A -S (Hex-Rays batch API requires IDAPython).
constexpr const char* kIdaWorkerScript = R"PY(
import json, pathlib, re, struct, sys, traceback
import ida_auto, ida_bytes, ida_funcs, ida_ida, ida_idaapi, ida_idp
import ida_loader, ida_name, ida_netnode, ida_pro, ida_segment, ida_segregs, ida_typeinf, ida_xref, idc
try:
    import ida_hexrays
except ImportError:
    ida_hexrays = None

def add_seg(start, end, name, sclass, perm):
    if end <= start:
        return
    seg = ida_segment.segment_t()
    seg.start_ea, seg.end_ea, seg.bitness, seg.perm = start, end, 1, perm
    seg.align, seg.comb = ida_segment.saRelDble, ida_segment.scPub
    ida_segment.add_segm_ex(seg, name, sclass, ida_segment.ADDSEG_NOSREG | ida_segment.ADDSEG_OR_DIE)

def load_payload(path):
    raw = pathlib.Path(path).read_bytes()
    if raw[:8] == b"PS-X EXE":
        _pc, _gp, load_addr, text_size = struct.unpack_from("<4I", raw, 0x10)
        return load_addr, raw[0x800:0x800 + text_size]
    return None, raw

def map_module(prefix, sections, load_addr, payload):
    for sec in sections:
        s0, s1, kind = int(sec["start"]), int(sec["end"]), sec.get("kind", "data")
        name = f"{prefix}{sec['name']}" if prefix else sec["name"]
        if kind == "code":
            sc, perm = "CODE", ida_segment.SEGPERM_READ | ida_segment.SEGPERM_EXEC
        elif kind == "rodata":
            sc, perm = "CONST", ida_segment.SEGPERM_READ
        elif kind == "bss":
            sc, perm = "BSS", ida_segment.SEGPERM_READ | ida_segment.SEGPERM_WRITE
        else:
            sc, perm = "DATA", ida_segment.SEGPERM_READ | ida_segment.SEGPERM_WRITE
        add_seg(s0, s1, name, sc, perm)
    end_addr = load_addr + len(payload)
    for sec in sections:
        if sec.get("kind") == "bss":
            continue
        s0, s1 = max(int(sec["start"]), load_addr), min(int(sec["end"]), end_addr)
        if s1 > s0:
            off = s0 - load_addr
            ida_bytes.put_bytes(s0, payload[off:off + (s1 - s0)])

def set_gp(gp):
    if not gp:
        return
    try:
        ida_netnode.netnode("$ mips", 0, True).altset(0, gp)
    except Exception:
        pass
    try:
        ida_idp.process_config_directive(f"MIPS_GP = 0x{gp:08X}")
    except Exception:
        pass
    r = ida_idp.str2reg("gp")
    if r >= 0:
        for i in range(ida_segment.get_segm_qty()):
            seg = ida_segment.getnseg(i)
            if seg:
                ida_segregs.set_default_sreg_value(seg, r, gp)

def apply_syms(syms):
    fl = ida_name.SN_NOCHECK | ida_name.SN_FORCE | ida_name.SN_NOWARN
    for s in syms:
        ea = int(s["addr"])
        if ida_segment.getseg(ea):
            ida_name.set_name(ea, s["name"], fl)

def seed_funcs(funcs):
    for fn in funcs:
        s0, s1 = int(fn["addr"]), int(fn["addr"]) + int(fn["size"])
        if not ida_segment.getseg(s0):
            continue
        ida_auto.auto_make_code(s0)
        if ida_funcs.get_func(s0) is None:
            if not ida_funcs.add_func(s0, s1):
                ida_funcs.add_func(s0)

def collect_xrefs(start, end):
    callers, callees, data_refs = [], [], []
    sc, st, sd = set(), set(), set()
    x = ida_xref.xrefblk_t()
    if x.first_to(start, ida_xref.XREF_FAR):
        while True:
            if x.iscode:
                cf = ida_funcs.get_func(x.frm)
                cea = cf.start_ea if cf else x.frm
                if cea not in sc:
                    sc.add(cea)
                    callers.append(f"{ida_name.get_name(cea) or f'0x{cea:08X}'}@0x{cea:08X}")
            if not x.next_to():
                break
    ea = start
    while ea < end:
        if x.first_from(ea, ida_xref.XREF_FAR):
            while True:
                to = x.to
                if x.iscode:
                    if not (start <= to < end) and to not in st:
                        st.add(to)
                        callees.append(f"{ida_name.get_name(to) or f'0x{to:08X}'}@0x{to:08X}")
                elif to not in sd and ida_segment.getseg(to):
                    sd.add(to)
                    data_refs.append(f"{ida_name.get_name(to) or f'0x{to:08X}'}@0x{to:08X}")
                if not x.next_from():
                    break
        ea = ida_bytes.next_head(ea, end)
        if ea == ida_idaapi.BADADDR:
            break
    return callers, callees, data_refs

def run(job):
    mod = job["module"]
    out_dir = pathlib.Path(job["out_dir"])
    out_dir.mkdir(parents=True, exist_ok=True)
    db_path = pathlib.Path(job["db_path"])
    db_path.parent.mkdir(parents=True, exist_ok=True)
    if not job.get("reuse_db"):
        try:
            ida_ida.inf_set_app_bitness(32)
            ida_typeinf.set_compiler_id(ida_typeinf.COMP_GNU)
        except Exception:
            pass
        while ida_segment.get_segm_qty() > 0:
            seg = ida_segment.getnseg(0)
            if not seg:
                break
            ida_segment.del_segm(seg.start_ea, ida_segment.SEGMOD_KILL)
        if job.get("slus"):
            sb, sp = load_payload(job["slus"]["object"])
            map_module("slus", job["slus"]["sections"], sb or int(job["slus"]["base"]), sp)
        mb, mp = load_payload(job["object"])
        map_module("", job["sections"], int(job["base"]) if job.get("base") is not None else mb, mp)
        max_ea = 0x80010000
        for i in range(ida_segment.get_segm_qty()):
            seg = ida_segment.getnseg(i)
            if seg and max_ea < seg.end_ea < 0x80200000:
                max_ea = seg.end_ea
        r0 = (max_ea + 0xF) & ~0xF
        if r0 < 0x80200000:
            add_seg(r0, 0x80200000, ".ram_work", "BSS", ida_segment.SEGPERM_READ | ida_segment.SEGPERM_WRITE)
        set_gp(job.get("gp"))
        if job.get("slus"):
            seed_funcs(job["slus"]["functions"])
        seed_funcs(job["functions"])
    all_syms = (job["slus"]["symbols"] if job.get("slus") else []) + job["symbols"]
    apply_syms(all_syms)
    n2a = {s["name"]: int(s["addr"]) for s in all_syms}
    for name, decl in job.get("prototypes", {}).items():
        ea = n2a.get(name)
        if ea and ida_segment.getseg(ea):
            try:
                idc.SetType(ea, decl)
            except Exception:
                pass
    ida_auto.auto_wait()
    apply_syms(job["symbols"])
    has_hr = bool(ida_hexrays and ida_hexrays.init_hexrays_plugin())
    matched = [(int(r[0]), int(r[1])) for r in job.get("matched_ranges", [])]
    filt = set(int(a) for a in job.get("filter_addrs", []))
    only_unm = bool(job.get("only_unmatched"))
    limit = int(job.get("limit", 0))
    xrefs_path = out_dir / "xrefs.json"
    xref_idx = {}
    if filt and xrefs_path.is_file():
        try:
            xref_idx = json.loads(xrefs_path.read_text(encoding="utf-8"))
        except Exception:
            xref_idx = {}
    ok = fail = skipped = exported = 0
    for fn in job["functions"]:
        ea, sz = int(fn["addr"]), int(fn["size"])
        if filt and ea not in filt:
            continue
        is_m = any(s <= ea < e for s, e in matched)
        if only_unm and is_m:
            skipped += 1
            continue
        if limit > 0 and exported >= limit:
            break
        name = ida_name.get_name(ea) or fn["name"]
        callers, callees, drefs = collect_xrefs(ea, ea + sz)
        c_text, err = "", None
        if has_hr:
            try:
                hf = ida_hexrays.hexrays_failure_t()
                cf = ida_hexrays.decompile(ea, hf)
                if cf is not None:
                    c_text = str(cf)
                    ok += 1
                else:
                    err = hf.desc() if hf.code != 0 else "decompile returned None"
                    fail += 1
            except Exception as exc:
                err = str(exc)
                fail += 1
        else:
            err = "Hex-Rays unavailable"
            fail += 1
        fname = re.sub(r"[^A-Za-z0-9_.-]+", "_", name) + ".c"
        hdr = [
            f"/* {name} @ 0x{ea:08X} (size 0x{sz:X}, module {mod}) */",
            f"/* callers: {', '.join(callers) if callers else 'none'} */",
            f"/* callees: {', '.join(callees) if callees else 'none'} */",
            f"/* data:    {', '.join(drefs[:24]) if drefs else 'none'}"
            + (f" (+{len(drefs) - 24} more)" if len(drefs) > 24 else "") + " */",
        ]
        if err:
            hdr.append(f"/* hex-rays error: {err} */")
        (out_dir / fname).write_text("\n".join(hdr) + "\n\n" + c_text + ("\n" if c_text and not c_text.endswith("\n") else ""), encoding="utf-8")
        xref_idx[f"0x{ea:08X}"] = {
            "name": name, "addr": f"0x{ea:08X}", "size": sz, "matched": is_m, "file": fname,
            "callers": callers, "callees": callees, "data_refs": drefs, "decompiled": err is None, "error": err,
        }
        exported += 1
    xrefs_path.write_text(json.dumps(xref_idx, indent=2) + "\n", encoding="utf-8")
    (out_dir / "summary.json").write_text(json.dumps({
        "module": mod, "total_functions": len(job["functions"]), "exported": exported,
        "decompiled_ok": ok, "decompiled_failed": fail, "skipped_matched": skipped,
        "hexrays": has_hr, "db_path": str(db_path),
    }, indent=2) + "\n", encoding="utf-8")
    ida_loader.save_database(str(db_path), 0)

rc = 0
try:
    run(json.loads(pathlib.Path(idc.ARGV[1]).read_text(encoding="utf-8")))
except Exception:
    sys.stderr.write(traceback.format_exc())
    rc = 1
ida_pro.qexit(rc)
)PY";

std::string serialize_sections(const std::vector<SectionInfo>& secs) {
    std::ostringstream o;
    o << "[";
    for (std::size_t i = 0; i < secs.size(); ++i) {
        if (i) o << ",";
        o << "{\"name\":" << json_escape(secs[i].name)
          << ",\"start\":" << secs[i].start
          << ",\"end\":" << secs[i].end
          << ",\"kind\":" << json_escape(secs[i].kind) << "}";
    }
    o << "]";
    return o.str();
}

std::string serialize_funcs(const std::vector<FuncInfo>& fns) {
    std::ostringstream o;
    o << "[";
    for (std::size_t i = 0; i < fns.size(); ++i) {
        if (i) o << ",";
        o << "{\"addr\":" << fns[i].addr
          << ",\"size\":" << fns[i].size
          << ",\"name\":" << json_escape(fns[i].name) << "}";
    }
    o << "]";
    return o.str();
}

std::string serialize_syms(const std::vector<SymInfo>& syms) {
    std::ostringstream o;
    o << "[";
    for (std::size_t i = 0; i < syms.size(); ++i) {
        if (i) o << ",";
        o << "{\"name\":" << json_escape(syms[i].name)
          << ",\"kind\":" << json_escape(syms[i].kind)
          << ",\"addr\":" << syms[i].addr << "}";
    }
    o << "]";
    return o.str();
}

struct ExportJob {
    std::string module;
    fs::path db_path;
    fs::path out_dir;
    bool reuse_db = false;
    std::string json_payload;
};

struct ExportResult {
    std::string module;
    int rc = 0;
    double seconds = 0.0;
    std::string detail;
};

fs::path find_idat(const std::string& override_path) {
    std::error_code ec;
    if (!override_path.empty()) {
        fs::path p(override_path);
        if (fs::is_regular_file(p, ec)) return p;
        std::cerr << "error: idat not found at " << p << "\n";
        std::exit(2);
    }
    if (const char* env = std::getenv("IDAT_PATH")) {
        fs::path p(env);
        if (fs::is_regular_file(p, ec)) return p;
    }
    const fs::path def(R"(C:\Program Files\IDA Professional 9.5\idat.exe)");
    if (fs::is_regular_file(def, ec)) return def;
    std::cerr << "error: IDA Professional idat.exe not found (pass --idat or set IDAT_PATH)\n";
    std::exit(2);
}

ExportResult run_one_job(const fs::path& idat, const ExportJob& job, const fs::path& log_dir) {
    static std::atomic<unsigned> seq{0};
    ExportResult res;
    res.module = job.module;
    const auto t0 = std::chrono::steady_clock::now();

    std::error_code ec;
    fs::create_directories(log_dir, ec);
    fs::create_directories(job.db_path.parent_path(), ec);
    const fs::path log_file = log_dir / (job.module + ".log");

#ifdef _WIN32
    const unsigned pid = static_cast<unsigned>(_getpid());
#else
    const unsigned pid = static_cast<unsigned>(getpid());
#endif
    const fs::path tmp = fs::temp_directory_path(ec) / ("ida-exp-" + job.module + "-" + std::to_string(pid) + "-" +
                                                        std::to_string(seq.fetch_add(1U)));
    fs::create_directories(tmp, ec);

    const fs::path worker_py = tmp / "worker.py";
    const fs::path job_json = tmp / "job.json";
    write_file_str(worker_py, kIdaWorkerScript);
    write_file_str(job_json, job.json_payload);

    std::string cmd;
    // Escape inner quotes for -S"\"worker.py\" \"job.json\""
    const std::string script_arg = "\"\\\"" + worker_py.string() + "\\\" \\\"" + job_json.string() + "\\\"\"";
    if (job.reuse_db) {
        cmd = "\"" + idat.string() + "\" -A -L\"" + log_file.string() + "\" -S" + script_arg + " \"" +
              job.db_path.string() + "\"";
    } else {
        const fs::path dummy = tmp / (job.module + ".bin");
        {
            std::ofstream d(dummy, std::ios::binary);
            const char z[4] = {0, 0, 0, 0};
            d.write(z, 4);
        }
        cmd = "\"" + idat.string() + "\" -A -c -pmipsrl -T\"Binary file\" -o\"" + job.db_path.string() + "\" -L\"" +
              log_file.string() + "\" -S" + script_arg + " \"" + dummy.string() + "\"";
    }
#ifdef _WIN32
    // Windows cmd.exe strips outer quotes when the command begins with a quote.
    cmd = "\"" + cmd + "\"";
#endif
    res.rc = std::system(cmd.c_str());
    res.seconds = std::chrono::duration<double>(std::chrono::steady_clock::now() - t0).count();

    const fs::path summary_path = job.out_dir / "summary.json";
    if (res.rc == 0 && fs::is_regular_file(summary_path, ec)) {
        const std::string summary_txt = read_file_str(summary_path);
        JsonParser jp{summary_txt};
        if (auto sv = jp.parse_value()) {
            const auto get_int = [&](std::string_view k) -> int {
                const auto* v = sv->get(k);
                return (v && v->kind == JsonVal::Kind::Number) ? static_cast<int>(v->num) : 0;
            };
            const auto* hr = sv->get("hexrays");
            std::ostringstream d;
            d << "exported=" << get_int("exported")
              << " ok=" << get_int("decompiled_ok")
              << " fail=" << get_int("decompiled_failed")
              << " skipped=" << get_int("skipped_matched")
              << " hexrays=" << ((hr && hr->b) ? "true" : "false");
            res.detail = d.str();
        }
    } else {
        res.detail = "see " + log_file.string();
    }

    fs::remove_all(tmp, ec);
    return res;
}

void print_usage() {
    std::cout << "Usage: ida_export [options]\n"
              << "  -m, --module <name>   Export named module from build.json (repeatable)\n"
              << "  --all                 Export all modules from build.json\n"
              << "  --only-unmatched      Skip functions inside matched slices\n"
              << "  --reuse-db            Reuse existing build/ida/db/<mod>.i64 if present\n"
              << "  --func <hex>          Export only specific function address (repeatable)\n"
              << "  --limit <N>           Max functions per module (0 = all)\n"
              << "  -j, --jobs <N>        Parallel idat.exe workers (default: 2)\n"
              << "  --idat <path>         Explicit path to idat.exe\n"
              << "  --manifest <path>     Build manifest (default: build.json)\n"
              << "  --out <dir>           Output root directory (default: build/ida)\n";
}

}  // namespace

int main(int argc, char** argv) {
    std::vector<std::string> req_modules;
    std::vector<std::uint32_t> filter_addrs;
    bool all_modules = false;
    bool only_unmatched = false;
    bool reuse_db = false;
    int limit = 0;
    int jobs = 2;
    std::string idat_override;
    std::string manifest_arg = "build.json";
    std::string out_arg = "build/ida";

    for (int i = 1; i < argc; ++i) {
        std::string a = argv[i];
        auto next_arg = [&](const char* flag) -> std::string {
            if (i + 1 >= argc) {
                std::cerr << "error: missing value for " << flag << "\n";
                std::exit(2);
            }
            return argv[++i];
        };
        if (a == "-h" || a == "--help") {
            print_usage();
            return 0;
        } else if (a == "-m" || a == "--module") {
            req_modules.push_back(next_arg("-m"));
        } else if (a == "--all") {
            all_modules = true;
        } else if (a == "--only-unmatched") {
            only_unmatched = true;
        } else if (a == "--reuse-db") {
            reuse_db = true;
        } else if (a == "--func") {
            filter_addrs.push_back(static_cast<std::uint32_t>(std::stoul(next_arg("--func"), nullptr, 16)));
        } else if (a == "--limit") {
            limit = std::stoi(next_arg("--limit"));
        } else if (a == "-j" || a == "--jobs") {
            jobs = std::stoi(next_arg("-j"));
        } else if (a == "--idat") {
            idat_override = next_arg("--idat");
        } else if (a == "--manifest") {
            manifest_arg = next_arg("--manifest");
        } else if (a == "--out") {
            out_arg = next_arg("--out");
        } else {
            std::cerr << "error: unknown option '" << a << "'\n";
            return 2;
        }
    }

    if (!all_modules && req_modules.empty()) {
        std::cerr << "error: specify --module <name> or --all\n";
        return 2;
    }

    const fs::path idat = find_idat(idat_override);
    const fs::path manifest_path = fs::absolute(manifest_arg);
    const fs::path root = manifest_path.parent_path();
    const std::string manifest_txt = read_file_str(manifest_path);
    if (manifest_txt.empty()) {
        std::cerr << "error: could not read " << manifest_path << "\n";
        return 1;
    }
    JsonParser jp{manifest_txt};
    auto mjson = jp.parse_value();
    if (!mjson || !mjson->get("modules") || mjson->get("modules")->kind != JsonVal::Kind::Array) {
        std::cerr << "error: invalid build manifest JSON\n";
        return 1;
    }

    std::vector<ModuleSpec> all_specs;
    std::map<std::string, std::size_t> by_name;
    for (const auto& entry : mjson->get("modules")->arr) {
        ModuleSpec m;
        m.name = entry.get_str("name");
        m.object = root / entry.get_str("object");
        m.delinks = root / entry.get_str("delinks");
        m.symbols = root / entry.get_str("symbols");
        if (const auto b = entry.get_str("base"); !b.empty()) {
            m.base = static_cast<std::uint32_t>(std::stoul(b, nullptr, 16));
        }
        if (const auto g = entry.get_str("gp"); !g.empty()) {
            m.gp = static_cast<std::uint32_t>(std::stoul(g, nullptr, 16));
        }
        by_name[lower_str(m.name)] = all_specs.size();
        all_specs.push_back(std::move(m));
    }

    std::vector<std::size_t> selected;
    if (all_modules) {
        for (std::size_t i = 0; i < all_specs.size(); ++i) selected.push_back(i);
    } else {
        for (const auto& req : req_modules) {
            auto it = by_name.find(lower_str(req));
            if (it == by_name.end()) {
                std::cerr << "error: unknown module '" << req << "'\n";
                return 2;
            }
            selected.push_back(it->second);
        }
    }

    const fs::path ida_root = root / out_arg;
    const fs::path log_dir = ida_root / "logs";
    const auto protos = parse_header_prototypes(root / "include");

    // Preload SLUS metadata once for overlays
    std::string slus_json;
    if (auto it = by_name.find("slus"); it != by_name.end()) {
        const auto& slus = all_specs[it->second];
        std::vector<SectionInfo> slus_secs;
        std::vector<std::pair<std::uint32_t, std::uint32_t>> unused;
        parse_delinks_meta(slus.delinks, slus_secs, unused);
        const auto slus_fns = parse_functions(root / "asm" / slus.object.filename() / "functions.txt");
        const auto slus_syms = parse_symbols(slus.symbols);
        std::ostringstream o;
        o << "{\"object\":" << json_escape(fs::absolute(slus.object).string())
          << ",\"base\":" << 0x80010000U
          << ",\"sections\":" << serialize_sections(slus_secs)
          << ",\"functions\":" << serialize_funcs(slus_fns)
          << ",\"symbols\":" << serialize_syms(slus_syms) << "}";
        slus_json = o.str();
    }

    std::string protos_json = "{";
    {
        bool first = true;
        for (const auto& [k, v] : protos) {
            if (!first) protos_json.push_back(',');
            first = false;
            protos_json += json_escape(k) + ":" + json_escape(v);
        }
        protos_json.push_back('}');
    }

    std::string filter_json = "[";
    for (std::size_t i = 0; i < filter_addrs.size(); ++i) {
        if (i) filter_json.push_back(',');
        filter_json += std::to_string(filter_addrs[i]);
    }
    filter_json.push_back(']');

    std::vector<ExportJob> export_jobs;
    for (const auto idx : selected) {
        const auto& m = all_specs[idx];
        std::vector<SectionInfo> secs;
        std::vector<std::pair<std::uint32_t, std::uint32_t>> matched_ranges;
        parse_delinks_meta(m.delinks, secs, matched_ranges);
        const auto fns = parse_functions(root / "asm" / m.object.filename() / "functions.txt");
        const auto syms = parse_symbols(m.symbols);

        ExportJob ej;
        ej.module = m.name;
        ej.db_path = fs::absolute(ida_root / "db" / (m.name + ".i64"));
        ej.out_dir = fs::absolute(ida_root / "decompiled" / m.name);
        std::error_code ec;
        ej.reuse_db = reuse_db && fs::is_regular_file(ej.db_path, ec);

        std::ostringstream mr;
        mr << "[";
        for (std::size_t i = 0; i < matched_ranges.size(); ++i) {
            if (i) mr << ",";
            mr << "[" << matched_ranges[i].first << "," << matched_ranges[i].second << "]";
        }
        mr << "]";

        std::ostringstream o;
        o << "{\"module\":" << json_escape(m.name)
          << ",\"object\":" << json_escape(fs::absolute(m.object).string())
          << ",\"base\":" << (m.base ? std::to_string(*m.base) : "null")
          << ",\"gp\":" << (m.gp ? std::to_string(*m.gp) : "null")
          << ",\"sections\":" << serialize_sections(secs)
          << ",\"matched_ranges\":" << mr.str()
          << ",\"functions\":" << serialize_funcs(fns)
          << ",\"symbols\":" << serialize_syms(syms)
          << ",\"prototypes\":" << protos_json
          << ",\"db_path\":" << json_escape(ej.db_path.string())
          << ",\"out_dir\":" << json_escape(ej.out_dir.string())
          << ",\"only_unmatched\":" << (only_unmatched ? "true" : "false")
          << ",\"reuse_db\":" << (ej.reuse_db ? "true" : "false")
          << ",\"limit\":" << limit
          << ",\"filter_addrs\":" << filter_json;
        if (lower_str(m.name) != "slus" && m.base.has_value() && !slus_json.empty()) {
            o << ",\"slus\":" << slus_json;
        }
        o << "}";
        ej.json_payload = o.str();
        export_jobs.push_back(std::move(ej));
    }

    const int workers = std::max(1, std::min<int>(jobs, static_cast<int>(export_jobs.size())));
    std::cout << "Running IDA 9.5 export for " << export_jobs.size() << " module(s) with " << workers
              << " worker(s) -> " << ida_root.string() << "\n";
    const auto t_all = std::chrono::steady_clock::now();

    std::atomic<std::size_t> next_idx{0};
    std::atomic<int> overall_rc{0};
    std::mutex io_mu;

    auto worker_fn = [&]() {
        while (true) {
            const std::size_t i = next_idx.fetch_add(1U);
            if (i >= export_jobs.size()) break;
            const auto res = run_one_job(idat, export_jobs[i], log_dir);
            if (res.rc != 0) overall_rc.store(res.rc);
            std::lock_guard<std::mutex> lk(io_mu);
            std::cout << "[" << (res.rc == 0 ? "OK" : "ERR(" + std::to_string(res.rc) + ")") << "] "
                      << std::left << std::setw(8) << res.module << " ("
                      << std::right << std::fixed << std::setprecision(1) << std::setw(5) << res.seconds << "s) "
                      << res.detail << "\n";
        }
    };

    if (workers == 1) {
        worker_fn();
    } else {
        std::vector<std::thread> threads;
        threads.reserve(static_cast<std::size_t>(workers));
        for (int w = 0; w < workers; ++w) threads.emplace_back(worker_fn);
        for (auto& t : threads) t.join();
    }

    const double total_s = std::chrono::duration<double>(std::chrono::steady_clock::now() - t_all).count();
    std::cout << "Total elapsed: " << std::fixed << std::setprecision(1) << total_s << "s\n";
    return overall_rc.load();
}
