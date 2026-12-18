/* Sync lagoon-db.json and details/<module>.json from build.json + config/ + src/. */

#ifndef _WIN32
#define _POSIX_C_SOURCE 200809L
#endif

#include <ctype.h>
#include <errno.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#ifdef _WIN32
#include <direct.h>
#else
#include <sys/stat.h>
#endif

typedef enum { J_NULL, J_BOOL, J_INT, J_NUM, J_STRING, J_ARRAY, J_OBJECT } JsonType;

typedef struct JsonValue JsonValue;

typedef struct {
    char *key;
    JsonValue *val;
} JsonMember;

struct JsonValue {
    JsonType type;
    union {
        int b;
        int64_t i;
        char *s;
        struct {
            JsonValue **items;
            size_t count;
            size_t cap;
        } arr;
        struct {
            JsonMember *members;
            size_t count;
            size_t cap;
        } obj;
    } u;
};

typedef struct {
    const char *src;
    size_t pos;
    size_t len;
} JsonParser;

typedef struct {
    char *data;
    size_t len;
    size_t cap;
} StrBuf;

static void *xmalloc(size_t n) {
    void *p = malloc(n ? n : 1);
    if (!p) {
        fprintf(stderr, "sync_lagoon: out of memory\n");
        exit(2);
    }
    return p;
}

static void *xrealloc(void *p, size_t n) {
    void *q = realloc(p, n ? n : 1);
    if (!q) {
        fprintf(stderr, "sync_lagoon: out of memory\n");
        exit(2);
    }
    return q;
}

static char *xstrdup(const char *s) {
    size_t n = strlen(s);
    char *copy = (char *)xmalloc(n + 1);
    memcpy(copy, s, n + 1);
    return copy;
}

static char *xstrndup(const char *s, size_t n) {
    char *copy = (char *)xmalloc(n + 1);
    memcpy(copy, s, n);
    copy[n] = '\0';
    return copy;
}

static void sb_init(StrBuf *sb) {
    sb->cap = 256;
    sb->len = 0;
    sb->data = (char *)xmalloc(sb->cap);
    sb->data[0] = '\0';
}

static void sb_free(StrBuf *sb) {
    free(sb->data);
    sb->data = NULL;
    sb->len = 0;
    sb->cap = 0;
}

static void sb_reserve(StrBuf *sb, size_t extra) {
    if (sb->len + extra + 1 <= sb->cap) {
        return;
    }
    while (sb->len + extra + 1 > sb->cap) {
        sb->cap *= 2;
    }
    sb->data = (char *)xrealloc(sb->data, sb->cap);
}

static void sb_putc(StrBuf *sb, char c) {
    sb_reserve(sb, 1);
    sb->data[sb->len++] = c;
    sb->data[sb->len] = '\0';
}

static void sb_puts(StrBuf *sb, const char *s) {
    size_t n = strlen(s);
    sb_reserve(sb, n);
    memcpy(sb->data + sb->len, s, n);
    sb->len += n;
    sb->data[sb->len] = '\0';
}

static char *read_file(const char *path, size_t *out_len) {
    FILE *fp = fopen(path, "rb");
    long sz;
    char *buf;
    size_t nr;

    if (!fp) {
        return NULL;
    }
    if (fseek(fp, 0, SEEK_END) != 0 || (sz = ftell(fp)) < 0 || fseek(fp, 0, SEEK_SET) != 0) {
        fclose(fp);
        return NULL;
    }
    buf = (char *)xmalloc((size_t)sz + 1);
    nr = fread(buf, 1, (size_t)sz, fp);
    fclose(fp);
    buf[nr] = '\0';
    if (out_len) {
        *out_len = nr;
    }
    return buf;
}

static int ensure_dir(const char *path) {
    int rc;
#ifdef _WIN32
    rc = _mkdir(path);
#else
    rc = mkdir(path, 0755);
#endif
    if (rc == 0 || errno == EEXIST) {
        return 1;
    }
    return 0;
}

static JsonValue *j_new(JsonType type) {
    JsonValue *v = (JsonValue *)xmalloc(sizeof(JsonValue));
    memset(v, 0, sizeof(*v));
    v->type = type;
    return v;
}

static JsonValue *j_string(const char *s) {
    JsonValue *v = j_new(J_STRING);
    v->u.s = xstrdup(s);
    return v;
}

static JsonValue *j_int(int64_t val) {
    JsonValue *v = j_new(J_INT);
    v->u.i = val;
    return v;
}

static void j_free(JsonValue *v) {
    size_t i;
    if (!v) {
        return;
    }
    if (v->type == J_STRING || v->type == J_NUM) {
        free(v->u.s);
    } else if (v->type == J_ARRAY) {
        for (i = 0; i < v->u.arr.count; i++) {
            j_free(v->u.arr.items[i]);
        }
        free(v->u.arr.items);
    } else if (v->type == J_OBJECT) {
        for (i = 0; i < v->u.obj.count; i++) {
            free(v->u.obj.members[i].key);
            j_free(v->u.obj.members[i].val);
        }
        free(v->u.obj.members);
    }
    free(v);
}

static void j_arr_push(JsonValue *arr, JsonValue *item) {
    if (arr->u.arr.count == arr->u.arr.cap) {
        size_t next = arr->u.arr.cap ? arr->u.arr.cap * 2 : 16;
        arr->u.arr.items = (JsonValue **)xrealloc(arr->u.arr.items, next * sizeof(JsonValue *));
        arr->u.arr.cap = next;
    }
    arr->u.arr.items[arr->u.arr.count++] = item;
}

static void j_obj_push(JsonValue *obj, char *key, JsonValue *val) {
    if (obj->u.obj.count == obj->u.obj.cap) {
        size_t next = obj->u.obj.cap ? obj->u.obj.cap * 2 : 8;
        obj->u.obj.members = (JsonMember *)xrealloc(obj->u.obj.members, next * sizeof(JsonMember));
        obj->u.obj.cap = next;
    }
    obj->u.obj.members[obj->u.obj.count].key = key;
    obj->u.obj.members[obj->u.obj.count].val = val;
    obj->u.obj.count++;
}

static JsonValue *j_obj_get(const JsonValue *obj, const char *key) {
    size_t i;
    if (!obj || obj->type != J_OBJECT) {
        return NULL;
    }
    for (i = 0; i < obj->u.obj.count; i++) {
        if (strcmp(obj->u.obj.members[i].key, key) == 0) {
            return obj->u.obj.members[i].val;
        }
    }
    return NULL;
}

static void j_obj_set(JsonValue *obj, const char *key, JsonValue *val) {
    size_t i;
    for (i = 0; i < obj->u.obj.count; i++) {
        if (strcmp(obj->u.obj.members[i].key, key) == 0) {
            j_free(obj->u.obj.members[i].val);
            obj->u.obj.members[i].val = val;
            return;
        }
    }
    j_obj_push(obj, xstrdup(key), val);
}

static int j_obj_remove(JsonValue *obj, const char *key) {
    size_t i;
    if (!obj || obj->type != J_OBJECT) {
        return 0;
    }
    for (i = 0; i < obj->u.obj.count; i++) {
        if (strcmp(obj->u.obj.members[i].key, key) == 0) {
            free(obj->u.obj.members[i].key);
            j_free(obj->u.obj.members[i].val);
            if (i + 1 < obj->u.obj.count) {
                memmove(&obj->u.obj.members[i], &obj->u.obj.members[i + 1],
                        (obj->u.obj.count - i - 1) * sizeof(JsonMember));
            }
            obj->u.obj.count--;
            return 1;
        }
    }
    return 0;
}

static JsonValue *j_clone(const JsonValue *v) {
    JsonValue *copy;
    size_t i;
    if (!v) {
        return NULL;
    }
    copy = j_new(v->type);
    switch (v->type) {
    case J_NULL:
        break;
    case J_BOOL:
        copy->u.b = v->u.b;
        break;
    case J_INT:
        copy->u.i = v->u.i;
        break;
    case J_NUM:
    case J_STRING:
        copy->u.s = xstrdup(v->u.s);
        break;
    case J_ARRAY:
        for (i = 0; i < v->u.arr.count; i++) {
            j_arr_push(copy, j_clone(v->u.arr.items[i]));
        }
        break;
    case J_OBJECT:
        for (i = 0; i < v->u.obj.count; i++) {
            j_obj_push(copy, xstrdup(v->u.obj.members[i].key), j_clone(v->u.obj.members[i].val));
        }
        break;
    }
    return copy;
}

static int j_equal(const JsonValue *a, const JsonValue *b) {
    size_t i;
    if (a == b) {
        return 1;
    }
    if (!a || !b || a->type != b->type) {
        return 0;
    }
    switch (a->type) {
    case J_NULL:
        return 1;
    case J_BOOL:
        return a->u.b == b->u.b;
    case J_INT:
        return a->u.i == b->u.i;
    case J_NUM:
    case J_STRING:
        return strcmp(a->u.s, b->u.s) == 0;
    case J_ARRAY:
        if (a->u.arr.count != b->u.arr.count) {
            return 0;
        }
        for (i = 0; i < a->u.arr.count; i++) {
            if (!j_equal(a->u.arr.items[i], b->u.arr.items[i])) {
                return 0;
            }
        }
        return 1;
    case J_OBJECT:
        if (a->u.obj.count != b->u.obj.count) {
            return 0;
        }
        for (i = 0; i < a->u.obj.count; i++) {
            const JsonValue *other = j_obj_get(b, a->u.obj.members[i].key);
            if (!other || !j_equal(a->u.obj.members[i].val, other)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

static void jp_skip_ws(JsonParser *p) {
    while (p->pos < p->len) {
        unsigned char c = (unsigned char)p->src[p->pos];
        if (c == ' ' || c == '\t' || c == '\r' || c == '\n') {
            p->pos++;
        } else {
            break;
        }
    }
}

static char *jp_parse_string(JsonParser *p) {
    size_t cap = 64;
    size_t len = 0;
    char *out = (char *)xmalloc(cap);

    if (p->pos >= p->len || p->src[p->pos] != '"') {
        free(out);
        return NULL;
    }
    p->pos++;
    while (p->pos < p->len) {
        char c = p->src[p->pos++];
        if (c == '"') {
            out[len] = '\0';
            return out;
        }
        if (c == '\\') {
            if (p->pos >= p->len) {
                free(out);
                return NULL;
            }
            c = p->src[p->pos++];
            switch (c) {
            case '"':
            case '\\':
            case '/':
                break;
            case 'b':
                c = '\b';
                break;
            case 'f':
                c = '\f';
                break;
            case 'n':
                c = '\n';
                break;
            case 'r':
                c = '\r';
                break;
            case 't':
                c = '\t';
                break;
            case 'u': {
                unsigned int code = 0;
                int k;
                if (p->pos + 4 > p->len) {
                    free(out);
                    return NULL;
                }
                for (k = 0; k < 4; k++) {
                    char h = p->src[p->pos++];
                    code <<= 4;
                    if (h >= '0' && h <= '9') {
                        code |= (unsigned int)(h - '0');
                    } else if (h >= 'a' && h <= 'f') {
                        code |= (unsigned int)(h - 'a' + 10);
                    } else if (h >= 'A' && h <= 'F') {
                        code |= (unsigned int)(h - 'A' + 10);
                    } else {
                        free(out);
                        return NULL;
                    }
                }
                if (len + 4 >= cap) {
                    cap *= 2;
                    out = (char *)xrealloc(out, cap);
                }
                if (code < 0x80) {
                    out[len++] = (char)code;
                } else if (code < 0x800) {
                    out[len++] = (char)(0xC0 | (code >> 6));
                    out[len++] = (char)(0x80 | (code & 0x3F));
                } else {
                    out[len++] = (char)(0xE0 | (code >> 12));
                    out[len++] = (char)(0x80 | ((code >> 6) & 0x3F));
                    out[len++] = (char)(0x80 | (code & 0x3F));
                }
                continue;
            }
            default:
                free(out);
                return NULL;
            }
        }
        if (len + 2 >= cap) {
            cap *= 2;
            out = (char *)xrealloc(out, cap);
        }
        out[len++] = c;
    }
    free(out);
    return NULL;
}

static JsonValue *jp_parse_value(JsonParser *p);

static JsonValue *jp_parse_array(JsonParser *p) {
    JsonValue *arr = j_new(J_ARRAY);
    p->pos++; /* '[' */
    jp_skip_ws(p);
    if (p->pos < p->len && p->src[p->pos] == ']') {
        p->pos++;
        return arr;
    }
    while (p->pos < p->len) {
        JsonValue *item = jp_parse_value(p);
        if (!item) {
            j_free(arr);
            return NULL;
        }
        j_arr_push(arr, item);
        jp_skip_ws(p);
        if (p->pos < p->len && p->src[p->pos] == ',') {
            p->pos++;
            jp_skip_ws(p);
            continue;
        }
        if (p->pos < p->len && p->src[p->pos] == ']') {
            p->pos++;
            return arr;
        }
        break;
    }
    j_free(arr);
    return NULL;
}

static JsonValue *jp_parse_object(JsonParser *p) {
    JsonValue *obj = j_new(J_OBJECT);
    p->pos++; /* '{' */
    jp_skip_ws(p);
    if (p->pos < p->len && p->src[p->pos] == '}') {
        p->pos++;
        return obj;
    }
    while (p->pos < p->len) {
        char *key;
        JsonValue *val;
        jp_skip_ws(p);
        key = jp_parse_string(p);
        if (!key) {
            j_free(obj);
            return NULL;
        }
        jp_skip_ws(p);
        if (p->pos >= p->len || p->src[p->pos] != ':') {
            free(key);
            j_free(obj);
            return NULL;
        }
        p->pos++;
        val = jp_parse_value(p);
        if (!val) {
            free(key);
            j_free(obj);
            return NULL;
        }
        j_obj_push(obj, key, val);
        jp_skip_ws(p);
        if (p->pos < p->len && p->src[p->pos] == ',') {
            p->pos++;
            continue;
        }
        if (p->pos < p->len && p->src[p->pos] == '}') {
            p->pos++;
            return obj;
        }
        break;
    }
    j_free(obj);
    return NULL;
}

static JsonValue *jp_parse_value(JsonParser *p) {
    jp_skip_ws(p);
    if (p->pos >= p->len) {
        return NULL;
    }
    switch (p->src[p->pos]) {
    case '{':
        return jp_parse_object(p);
    case '[':
        return jp_parse_array(p);
    case '"': {
        char *s = jp_parse_string(p);
        JsonValue *v;
        if (!s) {
            return NULL;
        }
        v = j_new(J_STRING);
        v->u.s = s;
        return v;
    }
    case 't':
        if (p->pos + 4 <= p->len && memcmp(p->src + p->pos, "true", 4) == 0) {
            JsonValue *v = j_new(J_BOOL);
            v->u.b = 1;
            p->pos += 4;
            return v;
        }
        return NULL;
    case 'f':
        if (p->pos + 5 <= p->len && memcmp(p->src + p->pos, "false", 5) == 0) {
            JsonValue *v = j_new(J_BOOL);
            v->u.b = 0;
            p->pos += 5;
            return v;
        }
        return NULL;
    case 'n':
        if (p->pos + 4 <= p->len && memcmp(p->src + p->pos, "null", 4) == 0) {
            p->pos += 4;
            return j_new(J_NULL);
        }
        return NULL;
    default: {
        size_t start = p->pos;
        int is_float = 0;
        char *endp = NULL;
        long long val;

        if (p->src[p->pos] != '-' && !isdigit((unsigned char)p->src[p->pos])) {
            return NULL;
        }
        if (p->src[p->pos] == '-') {
            p->pos++;
        }
        if (p->pos >= p->len || !isdigit((unsigned char)p->src[p->pos])) {
            return NULL;
        }
        while (p->pos < p->len && isdigit((unsigned char)p->src[p->pos])) {
            p->pos++;
        }
        if (p->pos < p->len && p->src[p->pos] == '.') {
            is_float = 1;
            p->pos++;
            if (p->pos >= p->len || !isdigit((unsigned char)p->src[p->pos])) {
                return NULL;
            }
            while (p->pos < p->len && isdigit((unsigned char)p->src[p->pos])) {
                p->pos++;
            }
        }
        if (p->pos < p->len && (p->src[p->pos] == 'e' || p->src[p->pos] == 'E')) {
            is_float = 1;
            p->pos++;
            if (p->pos < p->len && (p->src[p->pos] == '+' || p->src[p->pos] == '-')) {
                p->pos++;
            }
            if (p->pos >= p->len || !isdigit((unsigned char)p->src[p->pos])) {
                return NULL;
            }
            while (p->pos < p->len && isdigit((unsigned char)p->src[p->pos])) {
                p->pos++;
            }
        }
        if (is_float) {
            JsonValue *v = j_new(J_NUM);
            v->u.s = xstrndup(p->src + start, p->pos - start);
            return v;
        }
        val = strtoll(p->src + start, &endp, 10);
        if (!endp || endp != p->src + p->pos) {
            return NULL;
        }
        return j_int((int64_t)val);
    }
    }
}

static JsonValue *parse_json_file(const char *path, int quiet_missing) {
    size_t len = 0;
    char *buf = read_file(path, &len);
    JsonParser p;
    JsonValue *root;

    if (!buf) {
        if (!quiet_missing) {
            fprintf(stderr, "sync_lagoon: cannot open %s\n", path);
        }
        return NULL;
    }
    p.src = buf;
    p.pos = 0;
    p.len = len;
    root = jp_parse_value(&p);
    free(buf);
    if (!root) {
        fprintf(stderr, "sync_lagoon: invalid JSON in %s\n", path);
    }
    return root;
}

static void sb_write_escaped_string(StrBuf *sb, const char *s) {
    sb_putc(sb, '"');
    for (; *s; s++) {
        unsigned char c = (unsigned char)*s;
        switch (c) {
        case '"':
            sb_puts(sb, "\\\"");
            break;
        case '\\':
            sb_puts(sb, "\\\\");
            break;
        case '\b':
            sb_puts(sb, "\\b");
            break;
        case '\f':
            sb_puts(sb, "\\f");
            break;
        case '\n':
            sb_puts(sb, "\\n");
            break;
        case '\r':
            sb_puts(sb, "\\r");
            break;
        case '\t':
            sb_puts(sb, "\\t");
            break;
        default:
            if (c < 0x20) {
                char esc[8];
                snprintf(esc, sizeof(esc), "\\u%04x", c);
                sb_puts(sb, esc);
            } else {
                sb_putc(sb, (char)c);
            }
            break;
        }
    }
    sb_putc(sb, '"');
}

static void sb_write_indent(StrBuf *sb, int depth) {
    int i;
    for (i = 0; i < depth; i++) {
        sb_puts(sb, "  ");
    }
}

static void sb_write_json_value(StrBuf *sb, const JsonValue *v, int depth) {
    size_t i;
    char num[64];
    switch (v->type) {
    case J_NULL:
        sb_puts(sb, "null");
        break;
    case J_BOOL:
        sb_puts(sb, v->u.b ? "true" : "false");
        break;
    case J_INT:
        snprintf(num, sizeof(num), "%lld", (long long)v->u.i);
        sb_puts(sb, num);
        break;
    case J_NUM:
        sb_puts(sb, v->u.s);
        break;
    case J_STRING:
        sb_write_escaped_string(sb, v->u.s);
        break;
    case J_ARRAY:
        if (v->u.arr.count == 0) {
            sb_puts(sb, "[]");
            break;
        }
        sb_puts(sb, "[\n");
        for (i = 0; i < v->u.arr.count; i++) {
            sb_write_indent(sb, depth + 1);
            sb_write_json_value(sb, v->u.arr.items[i], depth + 1);
            sb_puts(sb, i + 1 < v->u.arr.count ? ",\n" : "\n");
        }
        sb_write_indent(sb, depth);
        sb_putc(sb, ']');
        break;
    case J_OBJECT:
        if (v->u.obj.count == 0) {
            sb_puts(sb, "{}");
            break;
        }
        sb_puts(sb, "{\n");
        for (i = 0; i < v->u.obj.count; i++) {
            sb_write_indent(sb, depth + 1);
            sb_write_escaped_string(sb, v->u.obj.members[i].key);
            sb_puts(sb, ": ");
            sb_write_json_value(sb, v->u.obj.members[i].val, depth + 1);
            sb_puts(sb, i + 1 < v->u.obj.count ? ",\n" : "\n");
        }
        sb_write_indent(sb, depth);
        sb_putc(sb, '}');
        break;
    }
}

static void sb_write_json_compact(StrBuf *sb, const JsonValue *v) {
    size_t i;
    char num[64];
    switch (v->type) {
    case J_NULL:
        sb_puts(sb, "null");
        break;
    case J_BOOL:
        sb_puts(sb, v->u.b ? "true" : "false");
        break;
    case J_INT:
        snprintf(num, sizeof(num), "%lld", (long long)v->u.i);
        sb_puts(sb, num);
        break;
    case J_NUM:
        sb_puts(sb, v->u.s);
        break;
    case J_STRING:
        sb_write_escaped_string(sb, v->u.s);
        break;
    case J_ARRAY:
        sb_putc(sb, '[');
        for (i = 0; i < v->u.arr.count; i++) {
            if (i > 0) {
                sb_putc(sb, ',');
            }
            sb_write_json_compact(sb, v->u.arr.items[i]);
        }
        sb_putc(sb, ']');
        break;
    case J_OBJECT:
        sb_putc(sb, '{');
        for (i = 0; i < v->u.obj.count; i++) {
            if (i > 0) {
                sb_putc(sb, ',');
            }
            sb_write_escaped_string(sb, v->u.obj.members[i].key);
            sb_putc(sb, ':');
            sb_write_json_compact(sb, v->u.obj.members[i].val);
        }
        sb_putc(sb, '}');
        break;
    }
}

static int write_file_if_changed(const char *path, const char *data, size_t len, int force,
                                 int *wrote_out) {
    size_t existing_len = 0;
    char *existing = read_file(path, &existing_len);
    FILE *fp;

    if (existing) {
        int same = (existing_len == len && memcmp(existing, data, len) == 0);
        free(existing);
        if (same && !force) {
            if (wrote_out) {
                *wrote_out = 0;
            }
            return 1;
        }
    }

    fp = fopen(path, "wb");
    if (!fp) {
        fprintf(stderr, "sync_lagoon: failed to write %s\n", path);
        return 0;
    }
    if (len > 0 && fwrite(data, 1, len, fp) != len) {
        fclose(fp);
        fprintf(stderr, "sync_lagoon: short write on %s\n", path);
        return 0;
    }
    fclose(fp);
    if (wrote_out) {
        *wrote_out = 1;
    }
    return 1;
}

typedef struct {
    char *delink_key;
    char *c_path;
} SourceMap;

typedef struct {
    char *module;
    char *src_path;
    uint64_t start;
    uint64_t end;
} TextRange;

typedef struct {
    char *module;
    uint64_t addr;
    char *name;
    int is_func;
} SymEntry;

typedef struct {
    char *path;
    char *content;
} CachedFile;

typedef struct {
    char *module;
    char *delinks_rel;
} ModuleDelinks;

typedef struct {
    TextRange *ranges;
    size_t range_count;
    size_t range_cap;
    SymEntry *syms;
    size_t sym_count;
    size_t sym_cap;
    CachedFile *files;
    size_t file_count;
    size_t file_cap;
    ModuleDelinks *delinks;
    size_t delinks_count;
    size_t delinks_cap;
    char *repo_root;
} BuildInfo;

static void add_module_delinks(BuildInfo *bi, const char *mod, const char *delinks_rel) {
    char *norm;
    if (bi->delinks_count == bi->delinks_cap) {
        size_t next = bi->delinks_cap ? bi->delinks_cap * 2 : 16;
        bi->delinks = (ModuleDelinks *)xrealloc(bi->delinks, next * sizeof(ModuleDelinks));
        bi->delinks_cap = next;
    }
    norm = xstrdup(delinks_rel);
    for (char *p = norm; *p; p++) {
        if (*p == '\\') {
            *p = '/';
        }
    }
    bi->delinks[bi->delinks_count].module = xstrdup(mod);
    bi->delinks[bi->delinks_count].delinks_rel = norm;
    bi->delinks_count++;
}

static const char *lookup_module_delinks(const BuildInfo *bi, const char *mod) {
    size_t i;
    for (i = 0; i < bi->delinks_count; i++) {
        if (strcmp(bi->delinks[i].module, mod) == 0) {
            return bi->delinks[i].delinks_rel;
        }
    }
    return NULL;
}

static void add_range(BuildInfo *bi, const char *mod, const char *src_path, uint64_t start,
                      uint64_t end) {
    if (bi->range_count == bi->range_cap) {
        size_t next = bi->range_cap ? bi->range_cap * 2 : 32;
        bi->ranges = (TextRange *)xrealloc(bi->ranges, next * sizeof(TextRange));
        bi->range_cap = next;
    }
    bi->ranges[bi->range_count].module = xstrdup(mod);
    bi->ranges[bi->range_count].src_path = xstrdup(src_path);
    bi->ranges[bi->range_count].start = start;
    bi->ranges[bi->range_count].end = end;
    bi->range_count++;
}

static void add_sym(BuildInfo *bi, const char *mod, uint64_t addr, const char *name, int is_func) {
    if (bi->sym_count == bi->sym_cap) {
        size_t next = bi->sym_cap ? bi->sym_cap * 2 : 64;
        bi->syms = (SymEntry *)xrealloc(bi->syms, next * sizeof(SymEntry));
        bi->sym_cap = next;
    }
    bi->syms[bi->sym_count].module = xstrdup(mod);
    bi->syms[bi->sym_count].addr = addr;
    bi->syms[bi->sym_count].name = xstrdup(name);
    bi->syms[bi->sym_count].is_func = is_func;
    bi->sym_count++;
}

static void free_build_info(BuildInfo *bi) {
    size_t i;
    for (i = 0; i < bi->range_count; i++) {
        free(bi->ranges[i].module);
        free(bi->ranges[i].src_path);
    }
    for (i = 0; i < bi->sym_count; i++) {
        free(bi->syms[i].module);
        free(bi->syms[i].name);
    }
    for (i = 0; i < bi->file_count; i++) {
        free(bi->files[i].path);
        free(bi->files[i].content);
    }
    for (i = 0; i < bi->delinks_count; i++) {
        free(bi->delinks[i].module);
        free(bi->delinks[i].delinks_rel);
    }
    free(bi->ranges);
    free(bi->syms);
    free(bi->files);
    free(bi->delinks);
    free(bi->repo_root);
}

static const char *path_basename(const char *path) {
    const char *p = path;
    const char *last = path;
    for (; *p; p++) {
        if (*p == '/' || *p == '\\') {
            last = p + 1;
        }
    }
    return last;
}

static char *path_dirname(const char *path) {
    const char *p = path;
    const char *last_sep = NULL;
    for (; *p; p++) {
        if (*p == '/' || *p == '\\') {
            last_sep = p;
        }
    }
    if (!last_sep) {
        return xstrdup(".");
    }
    if (last_sep == path) {
        return xstrndup(path, 1);
    }
    return xstrndup(path, (size_t)(last_sep - path));
}

static char *join_path(const char *dir, const char *rel) {
    size_t dl;
    size_t rl;
    char *out;
    if (!dir || dir[0] == '\0' || strcmp(dir, ".") == 0) {
        return xstrdup(rel);
    }
    dl = strlen(dir);
    rl = strlen(rel);
    out = (char *)xmalloc(dl + 1 + rl + 1);
    memcpy(out, dir, dl);
    if (dir[dl - 1] != '/' && dir[dl - 1] != '\\') {
        out[dl++] = '/';
    }
    memcpy(out + dl, rel, rl + 1);
    return out;
}

static void normalize_path(char *s) {
    for (; *s; s++) {
        if (*s == '\\') {
            *s = '/';
        }
    }
}

static int parse_hex_field(const char *line, const char *prefix, uint64_t *out) {
    const char *p = strstr(line, prefix);
    char *endp = NULL;
    unsigned long long v;

    if (!p) {
        return 0;
    }
    p += strlen(prefix);
    v = strtoull(p, &endp, 0);
    if (!endp || endp == p) {
        return 0;
    }
    *out = (uint64_t)v;
    return 1;
}

static const char *find_active_c_path(const SourceMap *list, size_t count, const char *needle) {
    size_t i;
    for (i = 0; i < count; i++) {
        if (strcmp(list[i].delink_key, needle) == 0) {
            return list[i].c_path;
        }
    }
    return NULL;
}

static void parse_delinks_file(BuildInfo *bi, const char *mod_name, const char *path,
                               const SourceMap *sources, size_t source_count) {
    FILE *fp = fopen(path, "r");
    char line[1024];
    const char *active_c_path = NULL;

    if (!fp) {
        fprintf(stderr, "sync_lagoon: warning: cannot open delinks %s\n", path);
        return;
    }
    while (fgets(line, sizeof(line), fp)) {
        size_t len = strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r' || line[len - 1] == ' ' ||
                           line[len - 1] == '\t')) {
            line[--len] = '\0';
        }
        if (len == 0 || line[0] == '#') {
            continue;
        }
        if (line[0] != ' ' && line[0] != '\t') {
            if (line[len - 1] == ':') {
                line[len - 1] = '\0';
                normalize_path(line);
                active_c_path = find_active_c_path(sources, source_count, line);
            } else {
                active_c_path = NULL;
            }
            continue;
        }
        if (active_c_path) {
            const char *p = line;
            uint64_t start = 0;
            uint64_t end = 0;
            while (*p == ' ' || *p == '\t') {
                p++;
            }
            if (strncmp(p, ".text", 5) == 0 && (p[5] == ' ' || p[5] == '\t') &&
                parse_hex_field(p, "start:", &start) && parse_hex_field(p, "end:", &end) &&
                end > start) {
                add_range(bi, mod_name, active_c_path, start, end);
            }
        }
    }
    fclose(fp);
}

static void parse_symbols_file(BuildInfo *bi, const char *mod_name, const char *path) {
    FILE *fp = fopen(path, "r");
    char line[1024];

    if (!fp) {
        fprintf(stderr, "sync_lagoon: warning: cannot open symbols %s\n", path);
        return;
    }
    while (fgets(line, sizeof(line), fp)) {
        char sym[256];
        uint64_t addr = 0;
        const char *p = line;
        size_t n = 0;

        while (*p == ' ' || *p == '\t') {
            p++;
        }
        if (*p == '\0' || *p == '\n' || *p == '\r' || *p == '#') {
            continue;
        }
        while (*p && !isspace((unsigned char)*p) && n + 1 < sizeof(sym)) {
            sym[n++] = *p++;
        }
        sym[n] = '\0';
        if (n == 0 || !parse_hex_field(p, "addr:", &addr)) {
            continue;
        }
        if (strstr(p, "kind:function")) {
            add_sym(bi, mod_name, addr, sym, 1);
        } else if (strstr(p, "kind:data")) {
            add_sym(bi, mod_name, addr, sym, 0);
        }
    }
    fclose(fp);
}

static int load_build_manifest(BuildInfo *bi, const char *build_json_path) {
    JsonValue *root = parse_json_file(build_json_path, 0);
    JsonValue *modules;
    size_t i;

    if (!root) {
        return 0;
    }
    bi->repo_root = path_dirname(build_json_path);
    modules = j_obj_get(root, "modules");
    if (!modules || modules->type != J_ARRAY) {
        fprintf(stderr, "sync_lagoon: missing modules array in %s\n", build_json_path);
        j_free(root);
        return 0;
    }

    for (i = 0; i < modules->u.arr.count; i++) {
        JsonValue *m = modules->u.arr.items[i];
        JsonValue *j_obj = j_obj_get(m, "object");
        JsonValue *j_delinks = j_obj_get(m, "delinks");
        JsonValue *j_symbols = j_obj_get(m, "symbols");
        JsonValue *j_sources = j_obj_get(m, "sources");
        const char *mod_name;
        SourceMap *sources = NULL;
        size_t source_count = 0;
        size_t k;

        if (!j_obj || j_obj->type != J_STRING) {
            continue;
        }
        mod_name = path_basename(j_obj->u.s);

        if (j_sources && j_sources->type == J_ARRAY && j_sources->u.arr.count > 0) {
            sources = (SourceMap *)xmalloc(j_sources->u.arr.count * sizeof(SourceMap));
            for (k = 0; k < j_sources->u.arr.count; k++) {
                JsonValue *s = j_sources->u.arr.items[k];
                const char *delink_key = NULL;
                const char *c_path = NULL;
                if (s->type == J_STRING) {
                    delink_key = s->u.s;
                    c_path = s->u.s;
                } else if (s->type == J_OBJECT) {
                    JsonValue *j_delink = j_obj_get(s, "delink");
                    JsonValue *j_file = j_obj_get(s, "file");
                    if (j_file && j_file->type == J_STRING) {
                        c_path = j_file->u.s;
                    }
                    if (j_delink && j_delink->type == J_STRING) {
                        delink_key = j_delink->u.s;
                    } else {
                        delink_key = c_path;
                    }
                    if (!c_path) {
                        c_path = delink_key;
                    }
                }
                if (delink_key && c_path) {
                    char *norm_delink = xstrdup(delink_key);
                    char *norm_c = xstrdup(c_path);
                    normalize_path(norm_delink);
                    normalize_path(norm_c);
                    sources[source_count].delink_key = norm_delink;
                    sources[source_count].c_path = norm_c;
                    source_count++;
                }
            }
        }

        if (j_delinks && j_delinks->type == J_STRING) {
            char *full = join_path(bi->repo_root, j_delinks->u.s);
            add_module_delinks(bi, mod_name, j_delinks->u.s);
            parse_delinks_file(bi, mod_name, full, sources, source_count);
            free(full);
        }
        if (j_symbols && j_symbols->type == J_STRING) {
            char *full = join_path(bi->repo_root, j_symbols->u.s);
            parse_symbols_file(bi, mod_name, full);
            free(full);
        }

        for (k = 0; k < source_count; k++) {
            free(sources[k].delink_key);
            free(sources[k].c_path);
        }
        free(sources);
    }

    j_free(root);
    return 1;
}

static const char *find_func_source(const BuildInfo *bi, const char *mod, uint64_t addr,
                                    uint64_t size) {
    size_t i;
    uint64_t end = addr + size;
    for (i = 0; i < bi->range_count; i++) {
        if (strcmp(bi->ranges[i].module, mod) == 0 && bi->ranges[i].start <= addr &&
            end <= bi->ranges[i].end) {
            return bi->ranges[i].src_path;
        }
    }
    return NULL;
}

static const char *lookup_sym_name(const BuildInfo *bi, const char *mod, uint64_t addr,
                                   int is_func) {
    size_t i;
    for (i = 0; i < bi->sym_count; i++) {
        if (bi->syms[i].is_func == is_func && bi->syms[i].addr == addr &&
            strcmp(bi->syms[i].module, mod) == 0) {
            return bi->syms[i].name;
        }
    }
    return NULL;
}

static const char *load_source_file_cached(BuildInfo *bi, const char *rel_path) {
    size_t i;
    char *full_path;
    char *content;

    for (i = 0; i < bi->file_count; i++) {
        if (strcmp(bi->files[i].path, rel_path) == 0) {
            return bi->files[i].content;
        }
    }
    full_path = join_path(bi->repo_root, rel_path);
    content = read_file(full_path, NULL);
    free(full_path);

    if (bi->file_count == bi->file_cap) {
        size_t next = bi->file_cap ? bi->file_cap * 2 : 32;
        bi->files = (CachedFile *)xrealloc(bi->files, next * sizeof(CachedFile));
        bi->file_cap = next;
    }
    bi->files[bi->file_count].path = xstrdup(rel_path);
    bi->files[bi->file_count].content = content;
    bi->file_count++;
    return content;
}

static int is_ident_start(unsigned char c) {
    return isalpha(c) || c == '_';
}

static int is_ident_char(unsigned char c) {
    return isalnum(c) || c == '_';
}

static void skip_ws_and_comments(const char *src, size_t *pos, int *line) {
    while (src[*pos] != '\0') {
        char c = src[*pos];
        if (c == ' ' || c == '\t' || c == '\r' || c == '\n') {
            if (c == '\n') {
                (*line)++;
            }
            (*pos)++;
            continue;
        }
        if (c == '/' && src[*pos + 1] == '/') {
            *pos += 2;
            while (src[*pos] != '\0' && src[*pos] != '\n') {
                (*pos)++;
            }
            continue;
        }
        if (c == '/' && src[*pos + 1] == '*') {
            *pos += 2;
            while (src[*pos] != '\0') {
                if (src[*pos] == '*' && src[*pos + 1] == '/') {
                    *pos += 2;
                    break;
                }
                if (src[*pos] == '\n') {
                    (*line)++;
                }
                (*pos)++;
            }
            continue;
        }
        break;
    }
}

static void skip_string_or_char(const char *src, size_t *pos, int *line) {
    char quote = src[*pos];
    (*pos)++;
    while (src[*pos] != '\0') {
        char c = src[*pos];
        if (c == '\\' && src[*pos + 1] != '\0') {
            if (src[*pos + 1] == '\n') {
                (*line)++;
            }
            *pos += 2;
            continue;
        }
        if (c == '\n') {
            (*line)++;
        }
        (*pos)++;
        if (c == quote) {
            break;
        }
    }
}

static int skip_balanced(const char *src, size_t *pos, int *line, char open_ch, char close_ch) {
    int depth = 0;
    if (src[*pos] != open_ch) {
        return 0;
    }
    while (src[*pos] != '\0') {
        char c = src[*pos];
        if (c == '/' && (src[*pos + 1] == '/' || src[*pos + 1] == '*')) {
            skip_ws_and_comments(src, pos, line);
            continue;
        }
        if (c == '"' || c == '\'') {
            skip_string_or_char(src, pos, line);
            continue;
        }
        if (c == open_ch) {
            depth++;
        } else if (c == close_ch) {
            depth--;
            if (depth == 0) {
                (*pos)++;
                return 1;
            }
        } else if (c == '\n') {
            (*line)++;
        }
        (*pos)++;
    }
    return 0;
}

static char *copy_clean_slice(const char *src, size_t start, size_t end) {
    StrBuf sb;
    size_t i;

    while (start < end && (src[start] == '\r' || src[start] == '\n')) {
        start++;
    }
    while (end > start &&
           (src[end - 1] == ' ' || src[end - 1] == '\t' || src[end - 1] == '\r' ||
            src[end - 1] == '\n')) {
        end--;
    }

    sb_init(&sb);
    for (i = start; i < end; i++) {
        if (src[i] == '\r') {
            continue;
        }
        sb_putc(&sb, src[i]);
    }
    return sb.data;
}

static char *extract_c_function(const char *src, const char *func_name, int *out_line) {
    size_t pos = 0;
    int line = 1;
    int brace_depth = 0;
    int paren_depth = 0;
    int have_decl = 0;
    size_t decl_start = 0;
    int decl_line = 1;
    int last_top_was_rparen = 0;
    int top_brace_is_func = 0;
    size_t target_len = strlen(func_name);

    while (src[pos] != '\0') {
        char c;

        if (brace_depth == 0 && paren_depth == 0) {
            skip_ws_and_comments(src, &pos, &line);
            c = src[pos];
            if (c == '\0') {
                break;
            }
            if (c == '#') {
                while (src[pos] != '\0') {
                    if (src[pos] == '\\' && src[pos + 1] == '\r' && src[pos + 2] == '\n') {
                        pos += 3;
                        line++;
                        continue;
                    }
                    if (src[pos] == '\\' && src[pos + 1] == '\n') {
                        pos += 2;
                        line++;
                        continue;
                    }
                    if (src[pos] == '\n') {
                        pos++;
                        line++;
                        break;
                    }
                    pos++;
                }
                have_decl = 0;
                last_top_was_rparen = 0;
                continue;
            }
            if (!have_decl) {
                size_t line_begin = pos;
                while (line_begin > 0 && (src[line_begin - 1] == ' ' || src[line_begin - 1] == '\t')) {
                    line_begin--;
                }
                decl_start = (line_begin == 0 || src[line_begin - 1] == '\n') ? line_begin : pos;
                decl_line = line;
                have_decl = 1;
            }
        } else {
            c = src[pos];
            if (c == '/' && (src[pos + 1] == '/' || src[pos + 1] == '*')) {
                skip_ws_and_comments(src, &pos, &line);
                continue;
            }
            if (c == '"' || c == '\'') {
                skip_string_or_char(src, &pos, &line);
                continue;
            }
        }

        if (c == '"' || c == '\'') {
            skip_string_or_char(src, &pos, &line);
            if (brace_depth == 0 && paren_depth == 0) {
                last_top_was_rparen = 0;
            }
            continue;
        }

        if (brace_depth == 0 && paren_depth <= 1 && is_ident_start((unsigned char)c)) {
            size_t id_start = pos;
            size_t id_len;
            pos++;
            while (is_ident_char((unsigned char)src[pos])) {
                pos++;
            }
            id_len = pos - id_start;
            if (id_len == target_len && memcmp(src + id_start, func_name, target_len) == 0) {
                size_t scan_pos = pos;
                int scan_line = line;
                skip_ws_and_comments(src, &scan_pos, &scan_line);
                if (src[scan_pos] == '(' &&
                    skip_balanced(src, &scan_pos, &scan_line, '(', ')')) {
                    /* Handle function-pointer return type: void (*foo(int))(void) { ... } */
                    if (paren_depth == 1) {
                        skip_ws_and_comments(src, &scan_pos, &scan_line);
                        if (src[scan_pos] == ')') {
                            scan_pos++;
                            skip_ws_and_comments(src, &scan_pos, &scan_line);
                            if (src[scan_pos] == '(') {
                                (void)skip_balanced(src, &scan_pos, &scan_line, '(', ')');
                            }
                        }
                    }
                    skip_ws_and_comments(src, &scan_pos, &scan_line);
                    /* Support optional K&R parameter declarations before '{'. */
                    if (is_ident_start((unsigned char)src[scan_pos])) {
                        while (src[scan_pos] != '\0' && src[scan_pos] != '{' &&
                               src[scan_pos] != '=') {
                            if (src[scan_pos] == '/' &&
                                (src[scan_pos + 1] == '/' || src[scan_pos + 1] == '*')) {
                                skip_ws_and_comments(src, &scan_pos, &scan_line);
                                continue;
                            }
                            if (src[scan_pos] == '\n') {
                                scan_line++;
                            }
                            scan_pos++;
                        }
                    }
                    if (src[scan_pos] == '{' &&
                        skip_balanced(src, &scan_pos, &scan_line, '{', '}')) {
                        if (out_line) {
                            *out_line = decl_line;
                        }
                        return copy_clean_slice(src, decl_start, scan_pos);
                    }
                }
            }
            if (brace_depth == 0 && paren_depth == 0) {
                last_top_was_rparen = 0;
            }
            continue;
        }

        if (c == '{') {
            if (brace_depth == 0) {
                top_brace_is_func = last_top_was_rparen;
                last_top_was_rparen = 0;
            }
            brace_depth++;
            pos++;
            continue;
        }
        if (c == '}') {
            if (brace_depth > 0) {
                brace_depth--;
                if (brace_depth == 0 && top_brace_is_func) {
                    have_decl = 0;
                    top_brace_is_func = 0;
                    last_top_was_rparen = 0;
                }
            }
            pos++;
            continue;
        }
        if (c == '(') {
            paren_depth++;
            pos++;
            continue;
        }
        if (c == ')') {
            if (paren_depth > 0) {
                paren_depth--;
                if (brace_depth == 0 && paren_depth == 0) {
                    last_top_was_rparen = 1;
                }
            }
            pos++;
            continue;
        }
        if (c == ';' && brace_depth == 0 && paren_depth == 0) {
            have_decl = 0;
            last_top_was_rparen = 0;
            pos++;
            continue;
        }
        if (c == '\n') {
            line++;
        }
        if (brace_depth == 0 && paren_depth == 0 && c != ' ' && c != '\t' && c != '\r' &&
            c != '\n') {
            last_top_was_rparen = 0;
        }
        pos++;
    }

    return NULL;
}

static void format_utc_now(char *buf, size_t n) {
    time_t now = time(NULL);
    struct tm *tm_utc = gmtime(&now);
    if (tm_utc) {
        strftime(buf, n, "%Y-%m-%d %H:%M", tm_utc);
    } else {
        snprintf(buf, n, "1970-01-01 00:00");
    }
}

typedef struct {
    char *name;
    char *src_path;
} MatchedFunc;

typedef struct {
    char *module;
    MatchedFunc *matched;
    size_t matched_count;
    size_t matched_cap;
} ModuleBucket;

static ModuleBucket *get_or_add_bucket(ModuleBucket **buckets, size_t *count, size_t *cap,
                                       const char *mod) {
    size_t i;
    for (i = 0; i < *count; i++) {
        if (strcmp((*buckets)[i].module, mod) == 0) {
            return &(*buckets)[i];
        }
    }
    if (*count == *cap) {
        size_t next = *cap ? *cap * 2 : 16;
        *buckets = (ModuleBucket *)xrealloc(*buckets, next * sizeof(ModuleBucket));
        *cap = next;
    }
    memset(&(*buckets)[*count], 0, sizeof(ModuleBucket));
    (*buckets)[*count].module = xstrdup(mod);
    (*count)++;
    return &(*buckets)[*count - 1];
}

static void bucket_add_matched(ModuleBucket *bucket, const char *name, const char *src_path) {
    if (bucket->matched_count == bucket->matched_cap) {
        size_t next = bucket->matched_cap ? bucket->matched_cap * 2 : 16;
        bucket->matched = (MatchedFunc *)xrealloc(bucket->matched, next * sizeof(MatchedFunc));
        bucket->matched_cap = next;
    }
    bucket->matched[bucket->matched_count].name = xstrdup(name);
    bucket->matched[bucket->matched_count].src_path = xstrdup(src_path);
    bucket->matched_count++;
}

static int bucket_has_matched_name(const ModuleBucket *bucket, const char *name) {
    size_t i;
    for (i = 0; i < bucket->matched_count; i++) {
        if (strcmp(bucket->matched[i].name, name) == 0) {
            return 1;
        }
    }
    return 0;
}

static void free_buckets(ModuleBucket *buckets, size_t count) {
    size_t i;
    size_t j;
    for (i = 0; i < count; i++) {
        free(buckets[i].module);
        for (j = 0; j < buckets[i].matched_count; j++) {
            free(buckets[i].matched[j].name);
            free(buckets[i].matched[j].src_path);
        }
        free(buckets[i].matched);
    }
    free(buckets);
}

static int sync_module_details(BuildInfo *bi, const char *details_dir, const ModuleBucket *bucket,
                               int force, int *wrote_out, int64_t *extracted_out) {
    char *filename;
    char *detail_path;
    JsonValue *root;
    size_t i;
    StrBuf sb;
    int ok;

    filename = (char *)xmalloc(strlen(bucket->module) + 6);
    sprintf(filename, "%s.json", bucket->module);
    detail_path = join_path(details_dir, filename);
    free(filename);

    root = parse_json_file(detail_path, 1);
    if (!root || root->type != J_OBJECT) {
        j_free(root);
        root = j_new(J_OBJECT);
    }

    /* Strip stale source fields from functions no longer matched in this module. */
    i = 0;
    while (i < root->u.obj.count) {
        const char *key = root->u.obj.members[i].key;
        JsonValue *entry = root->u.obj.members[i].val;
        if (entry && entry->type == J_OBJECT && !bucket_has_matched_name(bucket, key)) {
            j_obj_remove(entry, "source");
            j_obj_remove(entry, "srcPath");
            j_obj_remove(entry, "srcLine");
            if (entry->u.obj.count == 0) {
                j_obj_remove(root, key);
                continue;
            }
        }
        i++;
    }

    for (i = 0; i < bucket->matched_count; i++) {
        const MatchedFunc *mf = &bucket->matched[i];
        const char *file_text = load_source_file_cached(bi, mf->src_path);
        JsonValue *entry = j_obj_get(root, mf->name);
        char *code = NULL;
        int start_line = 0;

        if (!entry || entry->type != J_OBJECT) {
            entry = j_new(J_OBJECT);
            j_obj_set(root, mf->name, entry);
        }

        if (file_text) {
            code = extract_c_function(file_text, mf->name, &start_line);
        }
        if (code) {
            j_obj_set(entry, "source", j_string(code));
            free(code);
            if (extracted_out) {
                (*extracted_out)++;
            }
        } else {
            fprintf(stderr, "sync_lagoon: warning: could not extract %s from %s\n", mf->name,
                    mf->src_path);
            j_obj_remove(entry, "source");
        }
        j_obj_set(entry, "srcPath", j_string(mf->src_path));
        if (start_line > 0) {
            j_obj_set(entry, "srcLine", j_int((int64_t)start_line));
        } else {
            j_obj_remove(entry, "srcLine");
        }
    }

    sb_init(&sb);
    sb_write_json_value(&sb, root, 0);
    sb_putc(&sb, '\n');

    ok = write_file_if_changed(detail_path, sb.data, sb.len, force, wrote_out);

    sb_free(&sb);
    j_free(root);
    free(detail_path);
    return ok;
}

typedef struct {
    char *id;
    char *author;
    JsonValue *provenance;
} ProvEntry;

typedef struct {
    ProvEntry *entries;
    size_t count;
    size_t cap;
} ProvenanceLedger;

static void prov_ledger_free(ProvenanceLedger *ledger) {
    size_t i;
    for (i = 0; i < ledger->count; i++) {
        free(ledger->entries[i].id);
        free(ledger->entries[i].author);
        j_free(ledger->entries[i].provenance);
    }
    free(ledger->entries);
    ledger->entries = NULL;
    ledger->count = 0;
    ledger->cap = 0;
}

static ProvEntry *prov_ledger_find(const ProvenanceLedger *ledger, const char *id) {
    size_t i;
    if (!id) {
        return NULL;
    }
    for (i = 0; i < ledger->count; i++) {
        if (strcmp(ledger->entries[i].id, id) == 0) {
            return &ledger->entries[i];
        }
    }
    return NULL;
}

static void prov_ledger_upsert(ProvenanceLedger *ledger, const char *id, const char *author,
                               const JsonValue *provenance) {
    ProvEntry *existing = prov_ledger_find(ledger, id);
    if (existing) {
        if (author && author[0] != '\0') {
            free(existing->author);
            existing->author = xstrdup(author);
        }
        if (provenance && provenance->type == J_OBJECT) {
            j_free(existing->provenance);
            existing->provenance = j_clone(provenance);
        }
        return;
    }
    if (ledger->count == ledger->cap) {
        size_t next = ledger->cap ? ledger->cap * 2 : 64;
        ledger->entries = (ProvEntry *)xrealloc(ledger->entries, next * sizeof(ProvEntry));
        ledger->cap = next;
    }
    ledger->entries[ledger->count].id = xstrdup(id);
    ledger->entries[ledger->count].author = (author && author[0] != '\0') ? xstrdup(author) : NULL;
    ledger->entries[ledger->count].provenance =
        (provenance && provenance->type == J_OBJECT) ? j_clone(provenance) : NULL;
    ledger->count++;
}

static int prov_entry_cmp(const void *a, const void *b) {
    const ProvEntry *pa = (const ProvEntry *)a;
    const ProvEntry *pb = (const ProvEntry *)b;
    return strcmp(pa->id, pb->id);
}

static int load_provenance_jsonl(ProvenanceLedger *ledger, const char *path, int quiet_missing) {
    size_t len = 0;
    char *buf = read_file(path, &len);
    size_t pos = 0;
    int line_no = 0;

    if (!buf) {
        if (!quiet_missing) {
            fprintf(stderr, "sync_lagoon: cannot open provenance ledger %s\n", path);
            return 0;
        }
        return 1;
    }

    while (pos < len) {
        size_t start = pos;
        size_t end;
        JsonParser p;
        JsonValue *obj;
        JsonValue *j_id;
        JsonValue *j_author;
        JsonValue *j_prov;

        line_no++;
        while (pos < len && buf[pos] != '\n') {
            pos++;
        }
        end = pos;
        if (pos < len && buf[pos] == '\n') {
            pos++;
        }
        while (start < end &&
               (buf[start] == ' ' || buf[start] == '\t' || buf[start] == '\r')) {
            start++;
        }
        while (end > start &&
               (buf[end - 1] == ' ' || buf[end - 1] == '\t' || buf[end - 1] == '\r')) {
            end--;
        }
        if (start == end || buf[start] == '#') {
            continue;
        }

        p.src = buf + start;
        p.pos = 0;
        p.len = end - start;
        obj = jp_parse_value(&p);
        if (!obj || obj->type != J_OBJECT) {
            fprintf(stderr, "sync_lagoon: warning: invalid JSON on %s:%d\n", path, line_no);
            j_free(obj);
            continue;
        }
        j_id = j_obj_get(obj, "id");
        j_author = j_obj_get(obj, "author");
        j_prov = j_obj_get(obj, "matchProvenance");
        if (j_id && j_id->type == J_STRING && j_id->u.s[0] != '\0') {
            const char *author =
                (j_author && j_author->type == J_STRING && j_author->u.s[0] != '\0') ? j_author->u.s
                                                                                     : NULL;
            const JsonValue *prov = (j_prov && j_prov->type == J_OBJECT) ? j_prov : NULL;
            prov_ledger_upsert(ledger, j_id->u.s, author, prov);
        }
        j_free(obj);
    }

    free(buf);
    return 1;
}

static int write_provenance_jsonl(ProvenanceLedger *ledger, const char *path, int force,
                                  int *wrote_out) {
    StrBuf sb;
    size_t i;
    int ok;

    if (ledger->count > 1) {
        qsort(ledger->entries, ledger->count, sizeof(ProvEntry), prov_entry_cmp);
    }

    sb_init(&sb);
    for (i = 0; i < ledger->count; i++) {
        JsonValue *row = j_new(J_OBJECT);
        j_obj_set(row, "id", j_string(ledger->entries[i].id));
        if (ledger->entries[i].author && ledger->entries[i].author[0] != '\0') {
            j_obj_set(row, "author", j_string(ledger->entries[i].author));
        }
        if (ledger->entries[i].provenance && ledger->entries[i].provenance->type == J_OBJECT) {
            j_obj_set(row, "matchProvenance", j_clone(ledger->entries[i].provenance));
        }
        sb_write_json_compact(&sb, row);
        sb_putc(&sb, '\n');
        j_free(row);
    }

    ok = write_file_if_changed(path, sb.data, sb.len, force, wrote_out);
    sb_free(&sb);
    return ok;
}

static int ascii_tolower(unsigned char c) {
    return (c >= 'A' && c <= 'Z') ? (int)(c - 'A' + 'a') : (int)c;
}

static int eq_ci(const char *a, const char *b) {
    while (*a && *b) {
        if (ascii_tolower((unsigned char)*a) != ascii_tolower((unsigned char)*b)) {
            return 0;
        }
        a++;
        b++;
    }
    return *a == '\0' && *b == '\0';
}

static int starts_with_ci(const char *s, const char *prefix) {
    while (*prefix) {
        if (ascii_tolower((unsigned char)*s) != ascii_tolower((unsigned char)*prefix)) {
            return 0;
        }
        s++;
        prefix++;
    }
    return 1;
}

static const char *find_ci(const char *haystack, const char *needle) {
    size_t nlen = strlen(needle);
    const char *p;
    if (nlen == 0) {
        return haystack;
    }
    for (p = haystack; *p; p++) {
        size_t i = 0;
        while (i < nlen && p[i] != '\0' &&
               ascii_tolower((unsigned char)p[i]) == ascii_tolower((unsigned char)needle[i])) {
            i++;
        }
        if (i == nlen) {
            return p;
        }
    }
    return NULL;
}

static char *trim_dup(const char *start, const char *end) {
    while (start < end &&
           (*start == ' ' || *start == '\t' || *start == '\r' || *start == '\n')) {
        start++;
    }
    while (end > start &&
           (end[-1] == ' ' || end[-1] == '\t' || end[-1] == '\r' || end[-1] == '\n')) {
        end--;
    }
    return xstrndup(start, (size_t)(end - start));
}

static void strip_trailing_punct(char *s) {
    size_t n = strlen(s);
    while (n > 0 && (s[n - 1] == '.' || s[n - 1] == ' ' || s[n - 1] == '\t')) {
        s[--n] = '\0';
    }
}

static void normalize_reasoning(char *s) {
    size_t i;
    strip_trailing_punct(s);
    if (eq_ci(s, "none") || eq_ci(s, "minimal") || eq_ci(s, "low") || eq_ci(s, "medium") ||
        eq_ci(s, "high") || eq_ci(s, "xhigh") || eq_ci(s, "max")) {
        for (i = 0; s[i]; i++) {
            s[i] = (char)ascii_tolower((unsigned char)s[i]);
        }
    }
}

static JsonValue *make_ai_provenance(const char *model, const char *reasoning,
                                     const char *harness) {
    JsonValue *obj = j_new(J_OBJECT);
    j_obj_set(obj, "kind", j_string("ai"));
    if (model && model[0] != '\0') {
        j_obj_set(obj, "model", j_string(model));
    }
    if (reasoning && reasoning[0] != '\0') {
        j_obj_set(obj, "reasoning", j_string(reasoning));
    }
    if (harness && harness[0] != '\0') {
        j_obj_set(obj, "harness", j_string(harness));
    }
    return obj;
}

static JsonValue *make_human_provenance(void) {
    JsonValue *obj = j_new(J_OBJECT);
    j_obj_set(obj, "kind", j_string("human"));
    return obj;
}

static int parse_assistance_line(const char *line, char **out_model, char **out_reasoning,
                                 char **out_harness) {
    const char *p = find_ci(line, "Made with assistance of ");
    const char *q;
    const char *b1;
    const char *b2;
    const char *b3;
    const char *b4;
    const char *b5;
    const char *b6;

    if (!p) {
        return 0;
    }
    p += strlen("Made with assistance of ");
    while (*p == ' ' || *p == '\t') {
        p++;
    }

    /* Form 1: `model` `reasoning`, `harness`[.] */
    b1 = strchr(p, '`');
    if (b1) {
        b2 = strchr(b1 + 1, '`');
        b3 = b2 ? strchr(b2 + 1, '`') : NULL;
        b4 = b3 ? strchr(b3 + 1, '`') : NULL;
        b5 = b4 ? strchr(b4 + 1, '`') : NULL;
        b6 = b5 ? strchr(b5 + 1, '`') : NULL;
        if (b2 && b3 && b4 && b5 && b6) {
            *out_model = trim_dup(b1 + 1, b2);
            *out_reasoning = trim_dup(b3 + 1, b4);
            *out_harness = trim_dup(b5 + 1, b6);
            strip_trailing_punct(*out_model);
            normalize_reasoning(*out_reasoning);
            strip_trailing_punct(*out_harness);
            return (*out_model)[0] != '\0';
        }
    }

    /* Form 2: <model> <reasoning>, <harness>[.] */
    q = strrchr(p, ',');
    if (q) {
        char *left = trim_dup(p, q);
        char *harness = trim_dup(q + 1, q + 1 + strlen(q + 1));
        char *last_sp;
        strip_trailing_punct(harness);
        last_sp = strrchr(left, ' ');
        if (last_sp && last_sp > left) {
            *out_model = trim_dup(left, last_sp);
            *out_reasoning = trim_dup(last_sp + 1, left + strlen(left));
            normalize_reasoning(*out_reasoning);
        } else {
            *out_model = xstrdup(left);
            *out_reasoning = xstrdup("");
        }
        *out_harness = harness;
        free(left);
        return (*out_model)[0] != '\0';
    }
    return 0;
}

static int parse_made_with_dash_line(const char *line, char **out_model, char **out_reasoning,
                                     char **out_harness) {
    /* e.g. "Made with OpenCode — model: DeepSeek V4.1 Flash 1214, reasoning level: high." */
    const char *p = find_ci(line, "Made with ");
    const char *model_tag;
    const char *sep;
    const char *reason_tag;
    const char *model_start;
    const char *model_end;

    if (!p || starts_with_ci(p, "Made with assistance of ")) {
        return 0;
    }
    model_tag = find_ci(p, "model:");
    if (!model_tag) {
        return 0;
    }
    p += strlen("Made with ");
    sep = model_tag;
    while (sep > p && (sep[-1] == ' ' || sep[-1] == '\t' || sep[-1] == '-' ||
                       (unsigned char)sep[-1] == 0x94 || (unsigned char)sep[-1] == 0x80 ||
                       (unsigned char)sep[-1] == 0xE2)) {
        sep--;
    }
    *out_harness = trim_dup(p, sep);
    model_start = model_tag + strlen("model:");
    reason_tag = find_ci(model_start, "reasoning");
    if (reason_tag) {
        const char *colon = strchr(reason_tag, ':');
        model_end = reason_tag;
        while (model_end > model_start &&
               (model_end[-1] == ',' || model_end[-1] == ' ' || model_end[-1] == '\t')) {
            model_end--;
        }
        *out_model = trim_dup(model_start, model_end);
        if (colon) {
            *out_reasoning = trim_dup(colon + 1, colon + 1 + strlen(colon + 1));
            normalize_reasoning(*out_reasoning);
        } else {
            *out_reasoning = xstrdup("");
        }
    } else {
        *out_model = trim_dup(model_start, model_start + strlen(model_start));
        *out_reasoning = xstrdup("");
    }
    strip_trailing_punct(*out_model);
    strip_trailing_punct(*out_harness);
    if ((*out_model)[0] == '\0') {
        free(*out_model);
        free(*out_reasoning);
        free(*out_harness);
        *out_model = NULL;
        *out_reasoning = NULL;
        *out_harness = NULL;
        return 0;
    }
    return 1;
}

static JsonValue *parse_provenance_from_text(const char *text, int *is_complete_out) {
    const char *p = text;
    char *kv_model = NULL;
    char *kv_reasoning = NULL;
    char *kv_harness = NULL;
    const char *legacy_harness = NULL;

    if (is_complete_out) {
        *is_complete_out = 0;
    }
    if (!text || text[0] == '\0') {
        return NULL;
    }

    while (*p) {
        const char *eol = p;
        char *line;
        char *m = NULL;
        char *r = NULL;
        char *h = NULL;

        while (*eol && *eol != '\n' && *eol != '\r') {
            eol++;
        }
        line = trim_dup(p, eol);
        p = eol;
        if (*p == '\r') {
            p++;
        }
        if (*p == '\n') {
            p++;
        }

        if (parse_assistance_line(line, &m, &r, &h) ||
            parse_made_with_dash_line(line, &m, &r, &h)) {
            JsonValue *prov = make_ai_provenance(m, r, h);
            if (is_complete_out) {
                *is_complete_out = (m[0] != '\0');
            }
            free(m);
            free(r);
            free(h);
            free(line);
            free(kv_model);
            free(kv_reasoning);
            free(kv_harness);
            return prov;
        }

        if (starts_with_ci(line, "Model:")) {
            free(kv_model);
            kv_model = trim_dup(line + 6, line + strlen(line));
            strip_trailing_punct(kv_model);
        } else if (starts_with_ci(line, "Reasoning level:")) {
            free(kv_reasoning);
            kv_reasoning = trim_dup(line + 16, line + strlen(line));
            normalize_reasoning(kv_reasoning);
        } else if (starts_with_ci(line, "Reasoning:")) {
            free(kv_reasoning);
            kv_reasoning = trim_dup(line + 10, line + strlen(line));
            normalize_reasoning(kv_reasoning);
        } else if (starts_with_ci(line, "Harness:")) {
            free(kv_harness);
            kv_harness = trim_dup(line + 8, line + strlen(line));
            strip_trailing_punct(kv_harness);
        }

        if (!legacy_harness) {
            if (find_ci(line, "Generated with [Devin]") || find_ci(line, "Co-authored-by: Devin")) {
                legacy_harness = "Devin CLI";
            } else if (find_ci(line, "Co-authored-by: Grok Build")) {
                legacy_harness = "Grok Build";
            } else if (find_ci(line, "Co-authored-by: Cursor")) {
                legacy_harness = "Cursor";
            } else if (find_ci(line, "Co-authored-by: Claude")) {
                legacy_harness = "Claude Code";
            } else if (find_ci(line, "Co-authored-by: Codex")) {
                legacy_harness = "Codex";
            }
        }

        free(line);
    }

    if (kv_model && kv_model[0] != '\0') {
        JsonValue *prov = make_ai_provenance(kv_model, kv_reasoning, kv_harness);
        if (is_complete_out) {
            *is_complete_out = 1;
        }
        free(kv_model);
        free(kv_reasoning);
        free(kv_harness);
        return prov;
    }
    free(kv_model);
    free(kv_reasoning);
    free(kv_harness);

    if (legacy_harness) {
        return make_ai_provenance(NULL, NULL, legacy_harness);
    }
    return NULL;
}

static int is_bot_name(const char *name) {
    if (!name || name[0] == '\0') {
        return 1;
    }
    if (find_ci(name, "[bot]") || eq_ci(name, "Cursor Agent") || eq_ci(name, "Cursor") ||
        eq_ci(name, "Devin") || eq_ci(name, "Grok Build") || eq_ci(name, "Claude") ||
        eq_ci(name, "Codex") || eq_ci(name, "github-actions")) {
        return 1;
    }
    return 0;
}

static char *extract_github_login_from_email(const char *email) {
    const char *at;
    const char *plus;
    if (!email) {
        return NULL;
    }
    at = find_ci(email, "@users.noreply.github.com");
    if (!at || at == email) {
        return NULL;
    }
    plus = strchr(email, '+');
    if (plus && plus < at) {
        return trim_dup(plus + 1, at);
    }
    return trim_dup(email, at);
}

static char *extract_author_login(const char *author_name, const char *author_email,
                                  const char *commit_msg, const char *fallback_author) {
    char *login = extract_github_login_from_email(author_email);
    if (login && !is_bot_name(login)) {
        return login;
    }
    free(login);

    if (author_name && !is_bot_name(author_name)) {
        return xstrdup(author_name);
    }

    if (commit_msg) {
        const char *p = commit_msg;
        while (*p) {
            const char *eol = p;
            char *line;
            while (*eol && *eol != '\n' && *eol != '\r') {
                eol++;
            }
            line = trim_dup(p, eol);
            p = eol;
            if (*p == '\r') {
                p++;
            }
            if (*p == '\n') {
                p++;
            }
            if (starts_with_ci(line, "Co-authored-by:")) {
                const char *lt = strchr(line, '<');
                const char *gt = lt ? strchr(lt + 1, '>') : NULL;
                if (lt && gt) {
                    char *email = trim_dup(lt + 1, gt);
                    char *co_login = extract_github_login_from_email(email);
                    free(email);
                    if (co_login && !is_bot_name(co_login)) {
                        free(line);
                        return co_login;
                    }
                    free(co_login);
                }
                {
                    const char *name_end = lt ? lt : (line + strlen(line));
                    char *co_name = trim_dup(line + strlen("Co-authored-by:"), name_end);
                    if (!is_bot_name(co_name)) {
                        free(line);
                        return co_name;
                    }
                    free(co_name);
                }
            }
            free(line);
        }
    }

    if (fallback_author && !is_bot_name(fallback_author)) {
        return xstrdup(fallback_author);
    }
    return NULL;
}

static void append_shell_quoted(StrBuf *sb, const char *arg) {
#ifdef _WIN32
    sb_putc(sb, '"');
    for (; *arg; arg++) {
        if (*arg == '"') {
            sb_puts(sb, "\\\"");
        } else {
            sb_putc(sb, *arg);
        }
    }
    sb_putc(sb, '"');
#else
    sb_putc(sb, '\'');
    for (; *arg; arg++) {
        if (*arg == '\'') {
            sb_puts(sb, "'\\''");
        } else {
            sb_putc(sb, *arg);
        }
    }
    sb_putc(sb, '\'');
#endif
}

static char *run_command_capture(const char *cmd, int *ok_out) {
    FILE *pipe;
    StrBuf sb;
    char chunk[4096];
    size_t nr;
    int rc;

#ifdef _WIN32
    pipe = _popen(cmd, "rb");
#else
    pipe = popen(cmd, "r");
#endif
    if (!pipe) {
        if (ok_out) {
            *ok_out = 0;
        }
        return NULL;
    }

    sb_init(&sb);
    while ((nr = fread(chunk, 1, sizeof(chunk), pipe)) > 0) {
        sb_reserve(&sb, nr);
        memcpy(sb.data + sb.len, chunk, nr);
        sb.len += nr;
        sb.data[sb.len] = '\0';
    }
#ifdef _WIN32
    rc = _pclose(pipe);
#else
    rc = pclose(pipe);
#endif
    if (ok_out) {
        *ok_out = (rc == 0);
    }
    if (rc != 0) {
        sb_free(&sb);
        return NULL;
    }
    return sb.data;
}

static char *git_capture(const char *repo_root, const char *const *args, size_t arg_count) {
    StrBuf cmd;
    size_t i;
    int ok = 0;
    char *out;

    sb_init(&cmd);
    sb_puts(&cmd, "git -C ");
    append_shell_quoted(&cmd, (repo_root && repo_root[0] != '\0') ? repo_root : ".");
    for (i = 0; i < arg_count; i++) {
        sb_putc(&cmd, ' ');
        append_shell_quoted(&cmd, args[i]);
    }
#ifdef _WIN32
    sb_puts(&cmd, " 2>NUL");
#else
    sb_puts(&cmd, " 2>/dev/null");
#endif
    out = run_command_capture(cmd.data, &ok);
    sb_free(&cmd);
    if (!ok) {
        free(out);
        return NULL;
    }
    return out;
}

typedef struct {
    uint64_t start;
    uint64_t end;
} AddrRange;

static void parse_src_delinks_ranges_str(const char *text, AddrRange **out_ranges,
                                         size_t *out_count) {
    AddrRange *ranges = NULL;
    size_t count = 0;
    size_t cap = 0;
    int in_src = 0;
    const char *p = text;

    if (!text) {
        *out_ranges = NULL;
        *out_count = 0;
        return;
    }

    while (*p) {
        const char *eol = p;
        size_t len;
        char line[1024];

        while (*eol && *eol != '\n' && *eol != '\r') {
            eol++;
        }
        len = (size_t)(eol - p);
        if (len >= sizeof(line)) {
            len = sizeof(line) - 1;
        }
        memcpy(line, p, len);
        line[len] = '\0';
        p = eol;
        if (*p == '\r') {
            p++;
        }
        if (*p == '\n') {
            p++;
        }

        while (len > 0 && (line[len - 1] == ' ' || line[len - 1] == '\t')) {
            line[--len] = '\0';
        }
        if (len == 0 || line[0] == '#') {
            continue;
        }
        if (line[0] != ' ' && line[0] != '\t') {
            if (line[len - 1] == ':') {
                normalize_path(line);
                in_src = (strncmp(line, "src/", 4) == 0);
            } else {
                in_src = 0;
            }
            continue;
        }
        if (in_src) {
            const char *q = line;
            uint64_t start = 0;
            uint64_t end = 0;
            while (*q == ' ' || *q == '\t') {
                q++;
            }
            if (strncmp(q, ".text", 5) == 0 && (q[5] == ' ' || q[5] == '\t') &&
                parse_hex_field(q, "start:", &start) && parse_hex_field(q, "end:", &end) &&
                end > start) {
                if (count == cap) {
                    size_t next = cap ? cap * 2 : 32;
                    ranges = (AddrRange *)xrealloc(ranges, next * sizeof(AddrRange));
                    cap = next;
                }
                ranges[count].start = start;
                ranges[count].end = end;
                count++;
            }
        }
    }

    *out_ranges = ranges;
    *out_count = count;
}

static int range_covers(const AddrRange *ranges, size_t count, uint64_t addr, uint64_t size) {
    size_t i;
    uint64_t end = addr + size;
    for (i = 0; i < count; i++) {
        if (ranges[i].start <= addr && end <= ranges[i].end) {
            return 1;
        }
    }
    return 0;
}

typedef struct {
    char *sha;
    char *author_name;
    char *author_email;
} GitCommitMeta;

typedef struct {
    JsonValue *func_obj;
    const char *id;
    uint64_t addr;
    uint64_t size;
    int need_author;
    int need_prov;
    int resolved;
} PendingFunc;

typedef struct {
    char **shas;
    size_t count;
    size_t cap;
} ShaSet;

static void sha_set_free(ShaSet *set) {
    size_t i;
    for (i = 0; i < set->count; i++) {
        free(set->shas[i]);
    }
    free(set->shas);
    set->shas = NULL;
    set->count = 0;
    set->cap = 0;
}

static int sha_set_contains(const ShaSet *set, const char *sha) {
    size_t i;
    for (i = 0; i < set->count; i++) {
        if (strcmp(set->shas[i], sha) == 0) {
            return 1;
        }
    }
    return 0;
}

static void load_head_pr_commits(const char *repo_root, ShaSet *set) {
    const char *rev_args[] = {"rev-list", "HEAD^1..HEAD"};
    const char *head_args[] = {"rev-parse", "HEAD"};
    char *out = git_capture(repo_root, rev_args, 2);
    char *p;

    if (!out || out[0] == '\0') {
        free(out);
        out = git_capture(repo_root, head_args, 2);
    }
    if (!out) {
        return;
    }
    p = out;
    while (*p) {
        char *eol = p;
        char *sha;
        while (*eol && *eol != '\n' && *eol != '\r') {
            eol++;
        }
        sha = trim_dup(p, eol);
        p = eol;
        if (*p == '\r') {
            p++;
        }
        if (*p == '\n') {
            p++;
        }
        if (sha[0] != '\0') {
            if (set->count == set->cap) {
                size_t next = set->cap ? set->cap * 2 : 16;
                set->shas = (char **)xrealloc(set->shas, next * sizeof(char *));
                set->cap = next;
            }
            set->shas[set->count++] = sha;
        } else {
            free(sha);
        }
    }
    free(out);
}

static void infer_module_provenance(const char *repo_root, const char *delinks_rel,
                                    PendingFunc *pending, size_t pending_count,
                                    const ShaSet *head_pr_shas, const char *fallback_author,
                                    const char *fallback_pr_body, int *changed_out) {
    const char *log_args[6];
    char *log_out;
    GitCommitMeta *commits = NULL;
    size_t commit_count = 0;
    size_t commit_cap = 0;
    size_t unresolved = pending_count;
    size_t ci;
    size_t pi;
    char *p;

    if (!delinks_rel || pending_count == 0) {
        return;
    }

    log_args[0] = "log";
    log_args[1] = "--no-merges";
    log_args[2] = "--format=%H\t%an\t%ae";
    log_args[3] = "--";
    log_args[4] = delinks_rel;
    log_out = git_capture(repo_root, log_args, 5);
    if (!log_out) {
        return;
    }

    p = log_out;
    while (*p) {
        char *eol = p;
        char *t1;
        char *t2;
        while (*eol && *eol != '\n' && *eol != '\r') {
            eol++;
        }
        t1 = (char *)memchr(p, '\t', (size_t)(eol - p));
        t2 = t1 ? (char *)memchr(t1 + 1, '\t', (size_t)(eol - (t1 + 1))) : NULL;
        if (t1 && t2) {
            if (commit_count == commit_cap) {
                size_t next = commit_cap ? commit_cap * 2 : 32;
                commits = (GitCommitMeta *)xrealloc(commits, next * sizeof(GitCommitMeta));
                commit_cap = next;
            }
            commits[commit_count].sha = trim_dup(p, t1);
            commits[commit_count].author_name = trim_dup(t1 + 1, t2);
            commits[commit_count].author_email = trim_dup(t2 + 1, eol);
            commit_count++;
        }
        p = eol;
        if (*p == '\r') {
            p++;
        }
        if (*p == '\n') {
            p++;
        }
    }
    free(log_out);

    for (ci = 0; ci < commit_count && unresolved > 0; ci++) {
        StrBuf spec_cur;
        StrBuf spec_par;
        const char *show_args[2];
        char *cur_text;
        char *par_text;
        AddrRange *cur_ranges = NULL;
        size_t cur_count = 0;
        AddrRange *par_ranges = NULL;
        size_t par_count = 0;
        int matched_any = 0;

        sb_init(&spec_cur);
        sb_puts(&spec_cur, commits[ci].sha);
        sb_putc(&spec_cur, ':');
        sb_puts(&spec_cur, delinks_rel);
        show_args[0] = "show";
        show_args[1] = spec_cur.data;
        cur_text = git_capture(repo_root, show_args, 2);
        sb_free(&spec_cur);

        parse_src_delinks_ranges_str(cur_text, &cur_ranges, &cur_count);
        free(cur_text);

        if (cur_count == 0) {
            free(cur_ranges);
            continue;
        }

        /* Quick check: does this commit cover any still-unresolved function? */
        for (pi = 0; pi < pending_count; pi++) {
            if (!pending[pi].resolved &&
                range_covers(cur_ranges, cur_count, pending[pi].addr, pending[pi].size)) {
                matched_any = 1;
                break;
            }
        }
        if (!matched_any) {
            free(cur_ranges);
            continue;
        }

        sb_init(&spec_par);
        sb_puts(&spec_par, commits[ci].sha);
        sb_puts(&spec_par, "^:");
        sb_puts(&spec_par, delinks_rel);
        show_args[0] = "show";
        show_args[1] = spec_par.data;
        par_text = git_capture(repo_root, show_args, 2);
        sb_free(&spec_par);

        parse_src_delinks_ranges_str(par_text, &par_ranges, &par_count);
        free(par_text);

        matched_any = 0;
        for (pi = 0; pi < pending_count; pi++) {
            if (!pending[pi].resolved &&
                range_covers(cur_ranges, cur_count, pending[pi].addr, pending[pi].size) &&
                (ci + 1 == commit_count ||
                 !range_covers(par_ranges, par_count, pending[pi].addr, pending[pi].size))) {
                matched_any = 1;
                break;
            }
        }

        if (matched_any) {
            const char *msg_args[4];
            char *commit_msg;
            int in_head_pr = sha_set_contains(head_pr_shas, commits[ci].sha);
            int complete = 0;
            char *author;
            JsonValue *prov;

            msg_args[0] = "show";
            msg_args[1] = "-s";
            msg_args[2] = "--format=%B";
            msg_args[3] = commits[ci].sha;
            commit_msg = git_capture(repo_root, msg_args, 4);

            author = extract_author_login(commits[ci].author_name, commits[ci].author_email,
                                          commit_msg, in_head_pr ? fallback_author : NULL);
            prov = parse_provenance_from_text(commit_msg, &complete);
            if ((!prov || !complete) && in_head_pr && fallback_pr_body &&
                fallback_pr_body[0] != '\0') {
                int pr_complete = 0;
                JsonValue *pr_prov = parse_provenance_from_text(fallback_pr_body, &pr_complete);
                if (pr_prov && (pr_complete || !prov)) {
                    j_free(prov);
                    prov = pr_prov;
                } else {
                    j_free(pr_prov);
                }
            }
            if (!prov) {
                prov = make_human_provenance();
            }

            for (pi = 0; pi < pending_count; pi++) {
                if (!pending[pi].resolved &&
                    range_covers(cur_ranges, cur_count, pending[pi].addr, pending[pi].size) &&
                    (ci + 1 == commit_count ||
                     !range_covers(par_ranges, par_count, pending[pi].addr, pending[pi].size))) {
                    if (pending[pi].need_author && author && author[0] != '\0') {
                        j_obj_set(pending[pi].func_obj, "author", j_string(author));
                        if (changed_out) {
                            *changed_out = 1;
                        }
                    }
                    if (pending[pi].need_prov && prov) {
                        j_obj_set(pending[pi].func_obj, "matchProvenance", j_clone(prov));
                        if (changed_out) {
                            *changed_out = 1;
                        }
                    }
                    pending[pi].resolved = 1;
                    unresolved--;
                }
            }

            free(author);
            j_free(prov);
            free(commit_msg);
        }

        free(cur_ranges);
        free(par_ranges);
    }

    for (ci = 0; ci < commit_count; ci++) {
        free(commits[ci].sha);
        free(commits[ci].author_name);
        free(commits[ci].author_email);
    }
    free(commits);
}

static void print_usage(void) {
    fprintf(stderr,
            "Usage: sync_lagoon <build.json> <lagoon-db.json> [--details-dir <dir>]\n"
            "                   [--provenance <jsonl>] [--write-provenance <jsonl>]\n"
            "                   [--fallback-author <login>] [--fallback-pr-body <file>]\n"
            "                   [--no-git] [--force]\n");
}

int main(int argc, char **argv) {
    const char *build_json_path;
    const char *db_path;
    const char *details_dir_arg = NULL;
    char *details_dir_owned = NULL;
    const char *details_dir;
    const char *prov_path_arg = NULL;
    char *prov_path_owned = NULL;
    const char *write_prov_path = NULL;
    const char *fallback_author = NULL;
    const char *fallback_pr_body_path = NULL;
    char *fallback_pr_body = NULL;
    int no_git = 0;
    int force = 0;
    BuildInfo bi;
    ProvenanceLedger ledger;
    ShaSet head_pr_shas;
    JsonValue *db;
    JsonValue *funcs;
    JsonValue *data;
    JsonValue *stats;
    ModuleBucket *buckets = NULL;
    size_t bucket_count = 0;
    size_t bucket_cap = 0;
    int64_t total_funcs = 0;
    int64_t matched_funcs = 0;
    int64_t total_bytes = 0;
    int64_t matched_bytes = 0;
    int64_t attributed_funcs = 0;
    int64_t extracted_sources = 0;
    int details_updated = 0;
    int changed = 0;
    size_t i;
    int argi;

    if (argc < 3) {
        print_usage();
        return 2;
    }
    build_json_path = argv[1];
    db_path = argv[2];
    for (argi = 3; argi < argc; argi++) {
        if (strcmp(argv[argi], "--force") == 0) {
            force = 1;
        } else if (strcmp(argv[argi], "--no-git") == 0) {
            no_git = 1;
        } else if (strcmp(argv[argi], "--details-dir") == 0 && argi + 1 < argc) {
            details_dir_arg = argv[++argi];
        } else if (strcmp(argv[argi], "--provenance") == 0 && argi + 1 < argc) {
            prov_path_arg = argv[++argi];
        } else if (strcmp(argv[argi], "--write-provenance") == 0 && argi + 1 < argc) {
            write_prov_path = argv[++argi];
        } else if (strcmp(argv[argi], "--fallback-author") == 0 && argi + 1 < argc) {
            fallback_author = argv[++argi];
        } else if (strcmp(argv[argi], "--fallback-pr-body") == 0 && argi + 1 < argc) {
            fallback_pr_body_path = argv[++argi];
        } else {
            print_usage();
            return 2;
        }
    }

    if (details_dir_arg) {
        details_dir = details_dir_arg;
    } else {
        char *db_dir = path_dirname(db_path);
        details_dir_owned = join_path(db_dir, "details");
        free(db_dir);
        details_dir = details_dir_owned;
    }

    memset(&bi, 0, sizeof(bi));
    memset(&ledger, 0, sizeof(ledger));
    memset(&head_pr_shas, 0, sizeof(head_pr_shas));
    if (!load_build_manifest(&bi, build_json_path)) {
        free(details_dir_owned);
        free_build_info(&bi);
        return 1;
    }

    if (prov_path_arg) {
        if (!load_provenance_jsonl(&ledger, prov_path_arg, 0)) {
            prov_ledger_free(&ledger);
            free(details_dir_owned);
            free_build_info(&bi);
            return 1;
        }
    } else {
        prov_path_owned = join_path(bi.repo_root, "config/match_provenance.jsonl");
        (void)load_provenance_jsonl(&ledger, prov_path_owned, 1);
    }

    if (fallback_pr_body_path && fallback_pr_body_path[0] != '\0') {
        fallback_pr_body = read_file(fallback_pr_body_path, NULL);
    }

    db = parse_json_file(db_path, 0);
    if (!db || db->type != J_OBJECT) {
        j_free(db);
        free(fallback_pr_body);
        free(prov_path_owned);
        prov_ledger_free(&ledger);
        free(details_dir_owned);
        free_build_info(&bi);
        return 1;
    }

    funcs = j_obj_get(db, "functions");
    if (funcs && funcs->type == J_ARRAY) {
        total_funcs = (int64_t)funcs->u.arr.count;
        for (i = 0; i < funcs->u.arr.count; i++) {
            JsonValue *f = funcs->u.arr.items[i];
            JsonValue *j_id = j_obj_get(f, "id");
            JsonValue *j_mod = j_obj_get(f, "module");
            JsonValue *j_name = j_obj_get(f, "name");
            JsonValue *j_addr = j_obj_get(f, "addr");
            JsonValue *j_size = j_obj_get(f, "size");
            JsonValue *j_matched = j_obj_get(f, "matched");
            JsonValue *j_src_path = j_obj_get(f, "srcPath");
            const char *src_path;
            int new_matched;
            const char *sym_name;
            ModuleBucket *bucket;

            if (!j_mod || j_mod->type != J_STRING || !j_addr || j_addr->type != J_INT || !j_size ||
                j_size->type != J_INT) {
                continue;
            }
            bucket = get_or_add_bucket(&buckets, &bucket_count, &bucket_cap, j_mod->u.s);

            total_bytes += j_size->u.i;
            src_path =
                find_func_source(&bi, j_mod->u.s, (uint64_t)j_addr->u.i, (uint64_t)j_size->u.i);
            new_matched = src_path != NULL;
            if (j_matched && j_matched->type == J_BOOL) {
                if (j_matched->u.b != new_matched) {
                    j_matched->u.b = new_matched;
                    changed = 1;
                }
            }
            if (new_matched) {
                char fallback_id[128];
                const char *fn_id;
                const ProvEntry *entry;

                matched_funcs++;
                matched_bytes += j_size->u.i;
                if (!j_src_path || j_src_path->type != J_STRING ||
                    strcmp(j_src_path->u.s, src_path) != 0) {
                    j_obj_set(f, "srcPath", j_string(src_path));
                    changed = 1;
                }

                if (j_id && j_id->type == J_STRING && j_id->u.s[0] != '\0') {
                    fn_id = j_id->u.s;
                } else {
                    snprintf(fallback_id, sizeof(fallback_id), "%s:0x%08llX", j_mod->u.s,
                             (unsigned long long)j_addr->u.i);
                    fn_id = fallback_id;
                }
                entry = prov_ledger_find(&ledger, fn_id);
                if (entry) {
                    if (entry->author && entry->author[0] != '\0') {
                        JsonValue *cur_author = j_obj_get(f, "author");
                        if (!cur_author || cur_author->type != J_STRING ||
                            strcmp(cur_author->u.s, entry->author) != 0) {
                            j_obj_set(f, "author", j_string(entry->author));
                            changed = 1;
                        }
                    }
                    if (entry->provenance && entry->provenance->type == J_OBJECT) {
                        JsonValue *cur_prov = j_obj_get(f, "matchProvenance");
                        if (!cur_prov || !j_equal(cur_prov, entry->provenance)) {
                            j_obj_set(f, "matchProvenance", j_clone(entry->provenance));
                            changed = 1;
                        }
                    }
                }
            } else {
                if (j_src_path && j_obj_remove(f, "srcPath")) {
                    changed = 1;
                }
                if (j_obj_remove(f, "author")) {
                    changed = 1;
                }
                if (j_obj_remove(f, "matchProvenance")) {
                    changed = 1;
                }
            }

            sym_name = lookup_sym_name(&bi, j_mod->u.s, (uint64_t)j_addr->u.i, 1);
            if (sym_name && j_name && j_name->type == J_STRING &&
                strcmp(j_name->u.s, sym_name) != 0) {
                free(j_name->u.s);
                j_name->u.s = xstrdup(sym_name);
                changed = 1;
            }

            if (new_matched && j_name && j_name->type == J_STRING) {
                bucket_add_matched(bucket, j_name->u.s, src_path);
            }
        }

        /* Infer author/matchProvenance from git history for any newly matched functions. */
        if (!no_git) {
            int loaded_head_pr = 0;
            size_t bi_idx;
            for (bi_idx = 0; bi_idx < bucket_count; bi_idx++) {
                const char *mod = buckets[bi_idx].module;
                const char *delinks_rel = lookup_module_delinks(&bi, mod);
                PendingFunc *pending = NULL;
                size_t pending_count = 0;
                size_t pending_cap = 0;

                if (!delinks_rel) {
                    continue;
                }
                for (i = 0; i < funcs->u.arr.count; i++) {
                    JsonValue *f = funcs->u.arr.items[i];
                    JsonValue *j_mod = j_obj_get(f, "module");
                    JsonValue *j_matched = j_obj_get(f, "matched");
                    JsonValue *j_addr = j_obj_get(f, "addr");
                    JsonValue *j_size = j_obj_get(f, "size");
                    JsonValue *j_author;
                    JsonValue *j_prov;
                    int need_author;
                    int need_prov;

                    if (!j_mod || j_mod->type != J_STRING || strcmp(j_mod->u.s, mod) != 0 ||
                        !j_matched || j_matched->type != J_BOOL || !j_matched->u.b || !j_addr ||
                        j_addr->type != J_INT || !j_size || j_size->type != J_INT) {
                        continue;
                    }
                    j_author = j_obj_get(f, "author");
                    j_prov = j_obj_get(f, "matchProvenance");
                    need_author = (!j_author || j_author->type != J_STRING || j_author->u.s[0] == '\0');
                    need_prov = (!j_prov || j_prov->type != J_OBJECT);
                    if (need_author || need_prov) {
                        JsonValue *j_id = j_obj_get(f, "id");
                        if (pending_count == pending_cap) {
                            size_t next = pending_cap ? pending_cap * 2 : 16;
                            pending = (PendingFunc *)xrealloc(pending, next * sizeof(PendingFunc));
                            pending_cap = next;
                        }
                        pending[pending_count].func_obj = f;
                        pending[pending_count].id =
                            (j_id && j_id->type == J_STRING) ? j_id->u.s : NULL;
                        pending[pending_count].addr = (uint64_t)j_addr->u.i;
                        pending[pending_count].size = (uint64_t)j_size->u.i;
                        pending[pending_count].need_author = need_author;
                        pending[pending_count].need_prov = need_prov;
                        pending[pending_count].resolved = 0;
                        pending_count++;
                    }
                }

                if (pending_count > 0) {
                    if (!loaded_head_pr) {
                        load_head_pr_commits(bi.repo_root, &head_pr_shas);
                        loaded_head_pr = 1;
                    }
                    infer_module_provenance(bi.repo_root, delinks_rel, pending, pending_count,
                                            &head_pr_shas, fallback_author, fallback_pr_body,
                                            &changed);
                }
                free(pending);
            }
        }

        for (i = 0; i < funcs->u.arr.count; i++) {
            JsonValue *f = funcs->u.arr.items[i];
            JsonValue *j_matched = j_obj_get(f, "matched");
            JsonValue *j_id = j_obj_get(f, "id");
            JsonValue *j_author = j_obj_get(f, "author");
            JsonValue *j_prov = j_obj_get(f, "matchProvenance");
            if (j_matched && j_matched->type == J_BOOL && j_matched->u.b) {
                if (j_author && j_author->type == J_STRING && j_author->u.s[0] != '\0' && j_prov &&
                    j_prov->type == J_OBJECT) {
                    attributed_funcs++;
                }
                if (write_prov_path && j_id && j_id->type == J_STRING && j_id->u.s[0] != '\0') {
                    const char *author = (j_author && j_author->type == J_STRING) ? j_author->u.s
                                                                                  : NULL;
                    const JsonValue *prov =
                        (j_prov && j_prov->type == J_OBJECT) ? j_prov : NULL;
                    if (author || prov) {
                        prov_ledger_upsert(&ledger, j_id->u.s, author, prov);
                    }
                }
            }
        }
    }

    data = j_obj_get(db, "data");
    if (data && data->type == J_ARRAY) {
        for (i = 0; i < data->u.arr.count; i++) {
            JsonValue *d = data->u.arr.items[i];
            JsonValue *j_mod = j_obj_get(d, "module");
            JsonValue *j_name = j_obj_get(d, "name");
            JsonValue *j_addr = j_obj_get(d, "addr");
            const char *sym_name;

            if (!j_mod || j_mod->type != J_STRING || !j_addr || j_addr->type != J_INT || !j_name ||
                j_name->type != J_STRING) {
                continue;
            }
            sym_name = lookup_sym_name(&bi, j_mod->u.s, (uint64_t)j_addr->u.i, 0);
            if (sym_name && strcmp(j_name->u.s, sym_name) != 0) {
                free(j_name->u.s);
                j_name->u.s = xstrdup(sym_name);
                changed = 1;
            }
        }
    }

    stats = j_obj_get(db, "stats");
    if (stats && stats->type == J_OBJECT) {
        JsonValue *j_mf = j_obj_get(stats, "matchedFunctions");
        JsonValue *j_mb = j_obj_get(stats, "matchedBytes");
        if (j_mf && j_mf->type == J_INT && j_mf->u.i != matched_funcs) {
            j_mf->u.i = matched_funcs;
            changed = 1;
        }
        if (j_mb && j_mb->type == J_INT && j_mb->u.i != matched_bytes) {
            j_mb->u.i = matched_bytes;
            changed = 1;
        }
    }

    if (changed || force) {
        JsonValue *j_gen = j_obj_get(db, "generatedAt");
        StrBuf sb;
        int ok;
        if (j_gen && j_gen->type == J_STRING) {
            char ts[32];
            format_utc_now(ts, sizeof(ts));
            free(j_gen->u.s);
            j_gen->u.s = xstrdup(ts);
        }
        sb_init(&sb);
        sb_write_json_value(&sb, db, 0);
        sb_putc(&sb, '\n');
        ok = write_file_if_changed(db_path, sb.data, sb.len, 1, NULL);
        sb_free(&sb);
        if (!ok) {
            free_buckets(buckets, bucket_count);
            j_free(db);
            sha_set_free(&head_pr_shas);
            free(fallback_pr_body);
            free(prov_path_owned);
            prov_ledger_free(&ledger);
            free(details_dir_owned);
            free_build_info(&bi);
            return 1;
        }
    }

    if (write_prov_path) {
        if (!write_provenance_jsonl(&ledger, write_prov_path, force, NULL)) {
            free_buckets(buckets, bucket_count);
            j_free(db);
            sha_set_free(&head_pr_shas);
            free(fallback_pr_body);
            free(prov_path_owned);
            prov_ledger_free(&ledger);
            free(details_dir_owned);
            free_build_info(&bi);
            return 1;
        }
    }

    if (!ensure_dir(details_dir)) {
        fprintf(stderr, "sync_lagoon: failed to create details directory %s\n", details_dir);
        free_buckets(buckets, bucket_count);
        j_free(db);
        sha_set_free(&head_pr_shas);
        free(fallback_pr_body);
        free(prov_path_owned);
        prov_ledger_free(&ledger);
        free(details_dir_owned);
        free_build_info(&bi);
        return 1;
    }

    for (i = 0; i < bucket_count; i++) {
        int wrote = 0;
        if (!sync_module_details(&bi, details_dir, &buckets[i], force, &wrote,
                                 &extracted_sources)) {
            free_buckets(buckets, bucket_count);
            j_free(db);
            sha_set_free(&head_pr_shas);
            free(fallback_pr_body);
            free(prov_path_owned);
            prov_ledger_free(&ledger);
            free(details_dir_owned);
            free_build_info(&bi);
            return 1;
        }
        if (wrote) {
            details_updated++;
        }
    }

    printf("Synced %s: %lld/%lld functions (%lld/%lld bytes, %lld attributed) [%s]; details: %lld source(s), %d/%zu module(s) updated\n",
           db_path, (long long)matched_funcs, (long long)total_funcs, (long long)matched_bytes,
           (long long)total_bytes, (long long)attributed_funcs,
           (changed || force) ? "updated" : "unchanged", (long long)extracted_sources,
           details_updated, bucket_count);

    free_buckets(buckets, bucket_count);
    j_free(db);
    sha_set_free(&head_pr_shas);
    free(fallback_pr_body);
    free(prov_path_owned);
    prov_ledger_free(&ledger);
    free(details_dir_owned);
    free_build_info(&bi);
    return 0;
}
