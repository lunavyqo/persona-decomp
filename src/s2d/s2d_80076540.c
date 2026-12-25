#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007645C(void) {
    if (func_80068C0C(&D_800BA1F4[0x1F]) != 0) {
        func_8006715C(1, 0x42, (short)(D_800BA1F4[0x1F].unk_00 * 0x38 + 0x60), 0x24);
    }
    if ((u_char)func_80084764(1) != 0) {
        func_8007B0A0(D_8010E590, 0x20, 6, 0x28);
        func_80067324(1, 0);
        D_8009E66E++;
    } else if ((u_char)func_800847E0(1) != 0 || D_800BA178 != 0) {
        D_8009E66E = 0;
    }
}

void func_80076540(void) {
    if ((u_char)func_800847E0(1) != 0 || D_800BA178 != 0) {
        func_80068B08(D_8010E590, 0, 0x28, 6, 0x28);
        func_80067324(1, 1);
        D_8009E66E--;
    }
}
