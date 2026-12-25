#include "types.h"
#include "s2d.h"

void func_80075B60(void) {
    if (func_80068C0C(&D_800BA1F4[0x3C]) != 0 || func_80068C0C(&D_800BA1F4[0x3D]) != 0) {
        func_8006715C(1, 0x42, (short)(D_800BA1F4[0x3D].unk_00 * 0x58 + 0x50),
                      (short)(D_800BA1F4[0x3C].unk_00 * 0xC + 0x3C));
        func_800858E8(D_800BA1F4[0x3C].unk_00 * 2 + D_800BA1F4[0x3D].unk_00);
    }
    if ((u_char)func_800847E0(1) != 0 || D_800BA178 != 0) {
        func_800765C4();
        D_8009E66E--;
    }
}
