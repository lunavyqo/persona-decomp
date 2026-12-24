# Agent Guidelines

## No-GPL clean-room rule

This repository is an independent CC0-1.0 clean-room project and has no affiliation with any GPL-licensed Persona decompilation repository.

No GPL-licensed code, build scripts, headers, configs, or documentation may be copied, reused, or referenced here.

Every contributor and every AI agent must follow this rule while working on this project: do not search for, open, clone, read, glance at, or reference any GPL-licensed decompilation repository, or any other GPL-licensed repository, or their contents. Never even glance at a GPL-licensed repository. Do not name, link, or list one.

## Original game assets

Every contributor and every AI agent must not commit, include, or distribute the original game disc, ISO, or extracted original assets. An existing copy of the game is required, and that copy stays local, outside this repository.

`config/do-not-touch-ranges.txt` lists ranges inside the overlays. Each line is the overlay name, the start address, and the size. Do not disassemble, decompile, dump, or define these ranges. Do not add them to `symbols.txt`, `delinks.txt`, or `src/`. A function may pass a start address as an unresolved external. Defining the bytes puts those ranges in the repository.

## Proprietary software

Every contributor and every AI agent must not commit, or include in a pull request, proprietary software — SDKs, compilers, tools, headers, or libraries — or links and download sources for it.

## C89 writing conventions

### Formatting & includes

- Formatting is **1TBS**, 4-space indentation, 100-column limit, and right-aligned pointers like `int *p`, enforced by `.clang-format`.
- Run `clang-format -i` on every touched `.c` and `.h` file. Never reorder `#include`s blindly; PsyQ headers depend on include order, so `.clang-format` sets `SortIncludes: Never`.
- Include order: `include/types.h` or shared `common.h` first, then clean-room PsyQ headers, then project module headers. Every `.c` file must include its own header so prototypes are checked against definitions.

### C89 dialect

- Target strict **ANSI C89** for `CC1PSX.EXE` with vanilla `GCC 2.7.2` and `ASPSX 2.34`: declare all local variables at the top of blocks.
- Use `/* ... */` comments only, never `//`.
- Use `#ifndef` / `#define` / `#endif` include guards, never `#pragma once`.
- Always write `void foo(void)` for zero-argument prototypes, never `void foo()`.
- Use `typedef struct Name { ... } Name;` so headers can forward-declare `struct Name;`.
- Use `NULL` for null pointers, `0` for integers, and `int` with `0` or `1` for booleans; do not use C99 `<stdbool.h>`.
- Literal radix: use decimal for quantities such as counts, loop bounds, timers, HP, and IDs; use uppercase hex like `0xFFFF` for bitmasks, flags, offsets, sizes, colors, and addresses. Never carelessly rewrite values `> 0x7FFFFFFF` or swap `0xFFFFFFFF` <-> `-1`.

### PsyQ-native types

Use the single type vocabulary defined in `include/types.h`:

- 8-bit: `signed char` for signed numeric values, `u_char` for unsigned, `char` for strings/text
- 16-bit: `short`, `u_short`
- 32-bit: `int`, `u_int`, plus `long` / `u_long` where PsyQ SDK interfaces use them, such as `DrawOTag(u_long *)` and `VECTOR`
- Never write raw `unsigned char` / `unsigned short` / `unsigned int` / `unsigned long` outside `include/types.h`.
- Never use C99 `<stdint.h>` types like `int32_t` or `uint16_t`, or `s8`/`u8`/`s16`/`u16`/`s32`/`u32` shorthands.

### Naming & structure

- Game functions and local variables: `snake_case`, using module prefixes where natural such as `btl_`, `dng_`, `adv_`, `s2d_`, `casino_`, and `name_`.
- Named exported globals: `g_snake_case`. Named file-static globals: `s_snake_case`.
- Game structs and enums: `PascalCase`.
- Macros and enum constants: `UPPER_SNAKE_CASE`.
- Sony PsyQ SDK functions and types keep Sony's original names, such as `DrawSync`, `ClearOTag`, `RECT`, `SVECTOR`, and `POLY_FT4`, via clean-room declarations only.
- Unknown placeholders: `func_800xxxxx`, `D_800xxxxx`, `unk_XX`, `pad_XX`, `arg0`.
- Shared declarations live in `include/` headers; file-private functions and data are `static`.
- Annotate game struct fields with byte offset comments like `/* 0x04 */ short hp;` while decompiling. These offset comments are temporary reverse-engineering aids to be stripped once the decompilation is complete.

## Verification checklist

Before finishing a task or opening a pull request:

1. Run `clang-format -i` on all touched `.c` and `.h` files; CI checks this with `clang-format --dry-run --Werror`.
2. Verify matched functions with `psd exe compile`, `psd exe diff` with 0 instruction diffs and 0 relocation diffs, and `psd exe link --verify` or `psd exe build`, using the pinned vanilla `GCC 2.7.2` + `ASPSX 2.34` toolchain in `CONTRIBUTING.md`.
3. Keep Sony's prebuilt PsyQ 3.5 SDK ranges delinked; they were compiled with `GCC 2.6.0` and are mapped in `docs/tu-map.md`. If a function reveals a new compiler or assembler divergence, record it in `docs/compiler-diffs.json`.
4. Stay strictly within the scope of the assigned function/TU and directly needed headers/symbols.

## Pull requests

When an AI agent opens a pull request, the description must mention the actual model, reasoning level, and harness that were used:

Made with assistance of `<model>` `<reasoning level>`, `<harness>`

Do not add advertisement lines to pull request descriptions, like "Made with Cursor", "Made with Devin", etc.
