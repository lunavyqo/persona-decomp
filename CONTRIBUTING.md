# Contributing

Download the build for your system from the [PSD releases](https://github.com/lunavyqo/PSD/releases).

Place the executable in `tools/bin`.

Put your own cue and bin in `disk/`.

Rename the cue to `disk/game.cue`.

Run `tools/bin/psd disc extract disk/game.cue -o extracted --verify-ecc --strict`.

Run `tools/bin/psd exe disasm -o asm extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE`.

Run `tools/bin/psd exe check -a asm extracted/files/SLUS_003.39 extracted/files/EXE/OPEN.EXE extracted/files/EXE/END.EXE extracted/files/EXE/MOVIE.EXE extracted/files/EXE/ATLUS.EXE`.
