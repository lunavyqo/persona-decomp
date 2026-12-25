#include "types.h"
#include "btlp.h"

void func_8007C144(short arg0, short arg1, short arg2, int arg3) {
    u_short *flags;
    int value;

    flags = &D_800CEA68;
    if ((*flags & 0x20) == 0) {
        func_8007C05C();
        *flags |= 0xA000;
    }
    D_800CEA6A = 2;
    *flags = (*flags & 0xFF3F) | (arg3 << 6);
    if (D_800CEE20 != 0) {
        D_800CEA6A = 3;
    }
    value = arg0;
    if (value >= 18) {
        value = 17;
    }
    if (value < 3) {
        value = 3;
    }
    D_800CEA78 = value;
    D_800CEA7C = arg1;
    D_800CEA7E = arg2;
}

void func_8007C23C(void) {
    if ((D_800CEA68 & 0x2000) != 0) {
        D_800CEA6A = 5;
    } else {
        D_800CEA6A = 6;
    }
    if (D_800CEE20 != 0) {
        D_800CEA6A = 4;
    }
}

int func_8007C284(void) {
    return D_800CEA6A;
}
