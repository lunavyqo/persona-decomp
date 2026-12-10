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

`exe check` needs `mipsel-linux-gnu-as`, `mipsel-linux-gnu-ld`, and `mipsel-linux-gnu-objcopy`. psd does not include them. It reads `MIPSEL_PREFIX` and looks for `bin/mipsel-linux-gnu-as` there.

On Linux, run `sudo apt-get update && sudo apt-get install -y binutils-mipsel-linux-gnu` and `export MIPSEL_PREFIX=/usr`.

On macOS, run `brew install mipsel-linux-gnu-binutils` and `export MIPSEL_PREFIX="$(brew --prefix)"`.

On Windows, in PowerShell, run `wsl --cd $env:TEMP -e bash -lc 'sudo apt-get update && apt-get download binutils-mipsel-linux-gnu && mkdir -p mipsel-tools && dpkg-deb -x binutils-mipsel-linux-gnu*.deb mipsel-tools && rm -f binutils-mipsel-linux-gnu*.deb'` and leave `MIPSEL_PREFIX` unset. psd looks in `%TEMP%\mipsel-tools\usr`.

Run `tools/bin/psd exe check -a asm extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE`.

The C compiler is `CC1PSX.EXE`, the assembler is `ASPSX.EXE`, and the linker is `PSYLINK.EXE`, all from the PsyQ 3.5 SDK or from the PsyQ 3.6 SDK.

When one function compiles to different instructions under those two `CC1PSX.EXE` programs, add it to `docs/compiler-diffs.json`. `name` is the function name. `changes` says what differs between the two programs.
