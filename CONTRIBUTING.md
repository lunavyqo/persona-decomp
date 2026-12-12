# Contributing

Do not use GPL-licensed code for anything.

Download the build for your system from the [PSD releases](https://github.com/lunavyqo/PSD/releases).

Place the executable in `tools/bin`.

On Windows, rename the downloaded build to `psd.exe`.

On Linux and macOS, rename the downloaded build to `psd` and run `chmod +x psd`.

Put your own cue and bin in `disk/`.

Rename the cue to `disk/game.cue`.

For now the decompilation needs the North American copy.

Run `tools/bin/psd disc extract disk/game.cue -o extracted --verify-ecc --strict`.

Run `tools/bin/psd exe disasm -o asm extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE`.

That writes `functions.txt` and `data.txt` in each directory. A line is the address, the size, and the name.

`exe check` needs `ASPSX.EXE` and `PSYLINK.EXE` from the PsyQ SDK, and a DOS emulator. psd does not include them.

Put `psd.json` in `tools/bin`, next to the psd executable. Set `psyq` to the PsyQ directory on your machine. Set `dosbox` to the DOS emulator.

```json
{
  "toolchain": "psyq",
  "psyq": "C:/psyq",
  "dosbox": "C:/DOSBox-X/dosbox-x.exe"
}
```

Run `tools/bin/psd exe check -a asm extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE`.

The C compiler is `CC1PSX.EXE`, the assembler is `ASPSX.EXE`, and the linker is `PSYLINK.EXE`, all from the PsyQ 3.5 SDK or from the PsyQ 3.6 SDK.

When one function compiles to different instructions under those two `CC1PSX.EXE` programs, add it to `docs/compiler-diffs.json`. `name` is the function name. `changes` says what differs between the two programs.
