# Contributing

Do not use GPL-licensed code for anything.

Do not commit or link the original game disc, extracted assets, or proprietary SDK files.

## Tools

Download the build for your system from the [PSD releases](https://github.com/lunavyqo/PSD/releases) and the [Lagoon releases](https://github.com/lunavyqo/lagoon/releases).

Place both executables in `tools/bin`.

On Windows, rename them to `psd.exe` and `lagoon.exe`.

On Linux and macOS, rename them to `psd` and `lagoon` and run `chmod +x tools/bin/psd tools/bin/lagoon`.

## Disc extract and disassembly

Put your own cue and bin in `disk/`.

Rename the cue to `disk/game.cue`.

For now the decompilation needs the North American copy.

Run `tools/bin/psd disc extract disk/game.cue -o extracted --verify-ecc --strict`.

Run `tools/bin/psd exe disasm -o asm --base 0x80065A84 extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE extracted/files/BTLP.BIN extracted/files/ADV.BIN extracted/files/CASINO.BIN extracted/files/S2D.BIN extracted/files/DNG.BIN extracted/files/NAME.BIN`.

`--base` is the load address of `BTLP.BIN`, `ADV.BIN`, `CASINO.BIN`, `S2D.BIN`, `DNG.BIN`, and `NAME.BIN`. Those six are overlays, and they all load at that address. The executables still use the address in their header.

That writes `functions.txt` and `data.txt` in each directory. A line is the address, the size, and the name.

## PsyQ toolchain (`tools/bin/psd.json`)

The C preprocessor is `CPPPSX.EXE`, the C compiler is `CC1PSX.EXE`, the assembler is `ASPSX.EXE`, and the linker is `PSYLINK.EXE`, from Programmer Tools Runtime Library 3.5 CD Release 1.7 (`CC1PSX.EXE` SHA-256 `d383902b6ed1a32668333f7a57c6bacb22466e41c88761ddbe8add24858fb418`). DOS `CPPPSX.EXE` and `CC1PSX.EXE` also need `GO32.EXE` in the same PsyQ directory, and a DOS emulator to run them. psd does not include any of these files.

Put `psd.json` in `tools/bin`, next to the psd executable. Set `psyq` to your PsyQ directory and `dosbox` to your DOS emulator. Use optional `compilers` profiles when keeping PsyQ 3.5 and PsyQ 3.6 side by side. You can also set `"toolchain": "psyq40"` and `"psyq40"` to a PsyQ 4.0+ directory to run Windows `ASPSX.EXE` and `PSYLINK.EXE` directly (or with Wine on Linux and macOS) while still compiling C with `psyq35` or `psyq36` profiles.

```json
{
  "toolchain": "psyq",
  "psyq": "C:/psyq35",
  "dosbox": "C:/DOSBox-X/dosbox-x.exe",
  "compilers": {
    "psyq35": { "toolchain": "psyq", "psyq": "C:/psyq35" },
    "psyq36": { "toolchain": "psyq", "psyq": "C:/psyq36" }
  }
}
```

## Checking disassembly

Run `tools/bin/psd exe check -a asm extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE extracted/files/BTLP.BIN extracted/files/ADV.BIN extracted/files/CASINO.BIN extracted/files/S2D.BIN extracted/files/DNG.BIN extracted/files/NAME.BIN`.

## Matching, building, and verifying

`psd` drives the full C-to-disc round trip natively without Python or GNU MIPS binutils:

1. **Delink** an executable or overlay into relocatable PsyQ `.obj` files and a `<name>.lnk` script using `delinks.txt`, `symbols.txt`, and `relocs.txt` (or `-c <config.json>` for multiple modules):
   `tools/bin/psd exe delink extracted/files/SLUS_003.39 -o build/delinks --delinks config/slus_003.39.delinks.txt --symbols config/slus_003.39.symbols.txt --relocs config/slus_003.39.relocs.txt --name slus`
   Verify a delink split with `tools/bin/psd exe check --delinks ...` (or `-c <config.json>`).
2. **Compile** a single C file to a PsyQ `.obj` with `CPPPSX.EXE`, `CC1PSX.EXE`, and `ASPSX.EXE`:
   `tools/bin/psd exe compile src/<unit>.c -o build/<unit>.obj -O2 -G8 --compiler psyq35`
3. **Diff** a compiled `.obj` against the delinked target `.obj` (instructions and relocations):
   `tools/bin/psd exe diff build/delinks/src/<unit>.obj build/<unit>.obj --symbol <func>`
4. **Link and repack** into a PS-X EXE (preserving and validating the 2048-byte header) or raw overlay and check byte-for-byte against the retail binary:
   `tools/bin/psd exe link extracted/files/SLUS_003.39 --delinks ... --symbols ... --relocs ... --name slus --override src/<unit>.c=build/<unit>.obj -o build/SLUS_003.39 --verify extracted/files/SLUS_003.39`
5. **Incremental build** all modules from a JSON build manifest (`build.json`):
   `tools/bin/psd exe build build.json --diff`
   That delinks every module once (so cross-module overlay relocations resolve), recompiles only changed `.c` files using `build/cache.json`, links, verifies each output against its retail binary, and prints diffs on mismatch.
6. **Rebuild and verify the disc** after placing rebuilt executables or overlays in `extracted/files/`:
   `tools/bin/psd disc build extracted -o build/game.cue`
   `tools/bin/psd disc verify disk/game.cue build/game.cue`

## Compiler differences

When one function compiles to different instructions under PsyQ 3.5 and PsyQ 3.6 `CC1PSX.EXE`, add it to `docs/compiler-diffs.json`. `name` is the function name. `changes` says what differs between the two programs.

## Progress atlas (`lagoon-db.json`)

The progress atlas will be published on a `lagoon-data` branch (`lagoon-db.json`) once the remote repository is set up, so atlas updates will not inflate history or diffs on `main`. Once it is published, both `lagoon-web` and `tools/bin/lagoon --repo https://github.com/lunavyqo/persona-decomp` will load `lagoon-data/lagoon-db.json` automatically.

To generate a local (gitignored) copy at `data/lagoon-db.json` for offline `tools/bin/lagoon` use after updating `asm/`:

```sh
tools/bin/lagoon generate --asm asm \
  --name persona-decomp \
  --github https://github.com/lunavyqo/persona-decomp \
  --read-first CONTRIBUTING.md \
  --rules "The original disc stays local."
```

Once the remote repository is set up, publish updated atlases as `lagoon-db.json` on a `lagoon-data` branch.

### Author and model attribution (`config/match_provenance.jsonl`)

`tools/sync_lagoon.c` populates each matched function's `author` (GitHub login) and `matchProvenance` (`kind`, `model`, `reasoning`, `harness`) in `lagoon-db.json` when syncing `main` to `lagoon-data`:

1. Explicit entries in `config/match_provenance.jsonl` (one JSON object per line, keyed by function `id`) take precedence and survive future reformatting or translation-unit consolidation.
2. Existing attribution already recorded in `lagoon-db.json` is preserved on re-sync.
3. Newly matched functions are attributed from the earliest commit introducing their `.text` range in `config/<module>.delinks.txt` (falling back to the associated pull request's author and body when squash-merged).

For AI-assisted matches, include the assistance line in every match commit message as well as the pull request description:

```text
Made with assistance of `<model>` `<reasoning level>`, `<harness>`
```
