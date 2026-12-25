#include "types.h"
#include "dng.h"

void func_80085670(void) {
    if (func_80078B48(&D_800A1128[0x3C]) != 0 || func_80078B48(&D_800A1128[0x3D]) != 0) {
        func_8007705C(1, 0x42, D_800A1128[0x3D].unk_00 * 0x58 + 0x50,
                      D_800A1128[0x3C].unk_00 * 0xC + 0x3C);
        func_8009526C(D_800A1128[0x3C].unk_00 * 2 + D_800A1128[0x3D].unk_00);
    }
    if (func_80094164(1) != 0 || D_800A10F0 != 0) {
        func_8008605C();
        D_8009BABE--;
    }
}
