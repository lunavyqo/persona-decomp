# Contributing

Download `psd.exe` from the [PSD releases](https://github.com/lunavyqo/PSD/releases) and place it at `tools/bin/psd.exe`.

Put your own cue and bin in `disk/`.

Run `tools/bin/psd.exe disc extract disk/<cue> -o extracted --verify-ecc --strict`.

Run `tools/bin/psd.exe exe disasm extracted/files/SLUS_003.39 -o asm`.
