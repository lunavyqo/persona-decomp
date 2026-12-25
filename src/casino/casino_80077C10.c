#include "types.h"
#include "casino.h"

void func_80077C10(void) {
    short *slot;

    func_800798C8();
    if (D_800B2154 != 0xFF) {
        slot = &D_800A9C6C;
        func_8001D964(*slot);
        func_8001D304(*slot, 1, 1);
        D_800A9CF4 = 0x36;
        D_800AAC78 = -1;
    }
}

void func_80077C84(void) {
    func_8006E668(&D_800A9C66, 0x139E40, D_800B1248);
    func_8006CBD0(D_8009FD28, 0x20, 0, 0x800, 0, 0, 0, 0, 0, 0, 0);
    if (D_800B2154 == func_80083DD8(D_800B5C48[0])) {
        D_800A9E64 = 0x16;
        D_800A9CF4 = 0x16;
    } else {
        D_800A9E64 = 0x17;
        D_800A9CF4 = 0x17;
    }
    D_800AAC78 = -1;
}
