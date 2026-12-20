# Module & Translation Unit (TU) Map

This document records the repository's `src/` module directory layout and evidence-backed translation unit (TU) boundaries derived from retail binary call graphs, string/`.rodata` xrefs, `.data` ownership clusters, and `$gp` usage.

## Directory layout

```text
src/
  slus/        SLUS_003.39 (main PS-X executable)
  name/        NAME.BIN (name entry overlay)
  adv/         ADV.BIN (adventure / event overlay)
  btlp/        BTLP.BIN (battle overlay)
  casino/      CASINO.BIN (casino overlay)
  dng/         DNG.BIN (dungeon overlay)
  s2d/         S2D.BIN (2D map overlay)
  exe/
    atlus/     ATLUS.EXE (Atlus logo movie player)
    open/      OPEN.EXE (opening / title / save loader)
    movie/     MOVIE.EXE (FMV player)
    end/       END.EXE (ending / credits player)
```

## Working rules for `psd` delinking

- `psd` compiles each `.c` file into one `.obj` covering **one contiguous `.text` range** (`start:0x... end:0x...`).
- Do **not** scatter standalone `src/func_800xxxxx.c` shards at the root of `src/`.
- Always place code inside its module folder (`src/<module>/`) and work **contiguously** inside a target TU.
- While a TU still has unmatched gaps in the middle, temporary contiguous slices (e.g., `src/name/name_8006657C.c`) are acceptable only until neighboring functions are matched and merged into the owning TU (`src/name/name.c`).

## Toolchain & Atlus vs. Sony SDK split

Retail disassembly across all 11 binaries establishes a clean split between Atlus's game code and Sony's prebuilt PsyQ 3.5 SDK libraries:

- **Atlus game code** (all 6 overlays + the pre-SDK sections of the 5 EXEs): compiled with **vanilla `GNU C 2.7.2`** and assembled with **`ASPSX 2.34`** (734 two-register `mfhi` → `srl`/`sra` constant divisions vs. 8 same-register across all Atlus code; `ori $r, $zero, imm` for small positive immediates; 1-instruction load-to-use scheduling gap, ruling out `2.7.2.SN.1`'s 3-instruction gap).
- **Sony prebuilt PsyQ 3.5 SDK libraries** (linked into `SLUS_003.39`, `ATLUS.EXE`, `MOVIE.EXE`, `END.EXE`, and `OPEN.EXE`): compiled by Sony with **`GNU C 2.6.0`** (101/101 same-register `mfhi` → `srl`/`sra` constant divisions across the 5 EXEs). Keep these ranges delinked.

---

## `SLUS_003.39` (779 functions total: 91 Atlus game + 688 Sony PsyQ SDK)

| TU | `.text` range | Count | Evidence |
|---|---|---|---|
| `src/slus/main.c` | `0x8001129C..0x80011A70` | 4 | Entry + overlay dispatcher (`\CASINO.BIN;1`, `\FONT.BIN;1`, `\EXE\NLD.BIN;1`, `\FNAME.DAT;1`); `$gp` `0x8005701C..0x80057050`; zero backward calls from later functions. |
| `src/slus/cd.c` | `0x80011A70..0x80012EF4` | 29 | Self-contained CD/disc I/O layer sharing `0x80057020..0x8005704C` + `0x8005FE20` and internal helpers (`0x800122A4`, `0x800128F4`, `0x80012C8C`); later TUs only call public entrypoints. |
| `src/slus/pad_mc.c` | `0x80012EF4..0x80015470` | 28 | Controller/event + memory card (`bu00:BASLUS-00339S0`); `0x80013724`/`0x80013988` call bottom helpers `0x80014D0C..0x80014EE0` (`0x80057054..0x80057070`) across the memcard block (`0x80013B94..0x80014A38` -> `0x80014F48..0x80015344`). |
| `src/slus/loader.c` | `0x80015470..0x8001632C` | 12 | Stage/overlay asset loaders; contiguous `.rodata` `0x80010174..0x80010258` (`\D00\...`, `\ADV\...`, `\B\BF.BIN;1`, `\NAMEDT.BIN;1`) and `.data` `0x8004EE04..0x8004F5D4`; only calls down into `cd.c`. |
| `src/slus/tu_8001632C.c` | `0x8001632C..0x80017734` | 18 | Completely isolated cut (0 incoming and 0 outgoing calls within `0x8001129C..0x8001632C`), zero `.rodata`/`.data`/`$gp` refs; all calls stay strictly internal (exported utility TU used by overlays). Rename once decompiled. |
| *(Sony PsyQ SDK)* | `0x80017734..0x80041C40` | 688 | Linked Sony PsyQ libraries (`libspu` -> `libsnd` -> `libetc` `intr.c` -> `libcd` `bios.c` -> `libgpu` `sys.c` -> `libgs` -> `libgte` -> `libapi` -> `libc`). Zero `$gp` usage, zero `0x801Fxxxx` refs, contiguous Sony `$Id:` strings in `.rodata` `0x80010268..0x80011220`. Keep delinked. |

---

## `NAME.BIN` (26 functions total, `0x80065A84..0x800683AC`)

| TU | `.text` range | Count | Evidence |
|---|---|---|---|
| `src/name/name.c` | `0x80065A84..0x80067C74` | 17 | Name-entry screen state machine & UI; functions share `0x800683AC..0x8007AF08` and `0x801Fxxxx`. Currently split into temporary contiguous slices (`name_8006657C.c`, `name_80066A24.c`, `name_80067340.c`) until gaps are filled. |
| `src/name/name_gfx.c` | `0x80067C74..0x800683AC` | 9 | VRAM/TIM/sprite/font helper utilities (`LoadImage`+`DrawSync`, `GsGetTimInfo`, etc.); `0x80067C74..0x80067F64` reference no `.data` and serve as helpers for `name.c`. |

---

## Standalone PS-X Executables (`src/exe/`)

In each standalone `.EXE`, Atlus's game code ends right before the 8-byte `__main` stub (`jr $ra; nop`), followed immediately by Sony's CRT0 entry stub (`entry_8008xxxx`: `lui $gp; addiu $gp; j main; nop`) and the linked PsyQ 3.5 SDK libraries (`libapi`, `libc`, `libpress`, etc.). Keep everything from `entry_8008xxxx` onward delinked:

| Module | Folder | Total funcs | Atlus code range | `__main` stub | Sony CRT0 / PsyQ SDK start |
|---|---|---|---|---|---|
| `ATLUS.EXE` | `src/exe/atlus/` | 405 | `0x80080E3C..0x80081888` (7 funcs, `\STR0\ATLUS.STR;1`) | `0x80081888` | `0x80081890` (`entry_80081890`; `MDEC_in_sync` at `0x80081D50`) |
| `MOVIE.EXE` | `src/exe/movie/` | 403 | `0x80080E3C..0x80081764` (9 funcs, `\STR0\MV00.STR;1`) | `0x80081764` | `0x8008176C` (`entry_8008176C`; `MDEC_in_sync` at `0x80081C2C`) |
| `END.EXE` | `src/exe/end/` | 456 | `0x80080EF8..0x80083130` (20 funcs, `\EXE\END.BIN;1`, `\STR0\MV00.STR;1`) | `0x80083130` | `0x80083138` (`entry_80083138`; `MDEC_in_sync` at `0x800835F8`) |
| `OPEN.EXE` | `src/exe/open/` | 503 | `0x80080EF4..0x800898BC` (53 funcs, title/opening + `bu00:BASLUS-00339S0`) | `0x800898BC` | `0x800898C4` (`entry_800898C4`; `libapi` stubs, `libc` `bzero`/`bcopy` at `0x800899E4`, `MDEC_in_sync` at `0x80089FD0`) |

---

## Large Game Overlays (boundaries to be mapped before matching each overlay)

These overlays do not link PsyQ libraries (they call into `SLUS_003.39`). Map their `.data`/string/call-graph clusters into provisional TUs here before starting bulk matching in each folder:

| Module | Folder | `.text` range | Total funcs |
|---|---|---|---|
| `ADV.BIN` | `src/adv/` | `0x80066E18..0x800B2288` | 591 |
| `BTLP.BIN` | `src/btlp/` | `0x800673B0..0x800C7848` | 931 |
| `CASINO.BIN` | `src/casino/` | `0x80067490..0x800951F0` | 483 |
| `DNG.BIN` | `src/dng/` | `0x80066388..0x8009A880` | 425 |
| `S2D.BIN` | `src/s2d/` | `0x80066E6C..0x8009DB24` | 507 |
