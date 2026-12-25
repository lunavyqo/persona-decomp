#include "types.h"
#include "btlp.h"

int func_80096534(void) {
    int i;
    int mask;

    i = 0;
    mask = 0;
    for (; i < 9; i++) {
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_B7 != 0) {
            mask |= 1 << (i + 5);
        }
    }
    return mask;
}

int func_8009658C(void) {
    int i;
    int mask;

    i = 0;
    mask = 0;
    for (; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 0x11 &&
            !(D_8005ED98[i].unk_04 & 0x4000) && D_8005ED98[i].unk_57 != 0) {
            mask |= 1 << i;
        }
    }
    return mask;
}

int func_80096620(void) {
    int i;

    for (i = 0; i < 9; i++) {
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_49 != 0x11) {
            return 1;
        }
    }
    return 0;
}

int func_80096670(void) {
    int i;
    u_int flags;
    u_char kind;

    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 0x11 &&
            !(D_8005ED98[i].unk_04 & 0x4000) && (u_char)(D_8005ED81[i].unk_00 - 0xE) >= 2 &&
            D_8005ED81[i].unk_00 != 0x13) {
            return 1;
        }
    }
    D_800D068F = D_8004F688 == 0;
    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0) {
            flags = D_8005ED98[i].unk_04;
            if ((flags & 0x4000) != 0) {
                if ((flags & 0x80000000) == 0) {
                    kind = D_8005ED81[i].unk_00;
                    if ((u_char)(kind - 0xE) >= 2 && (signed char)kind != 0x13) {
                        D_800D068F = 0;
                        return 0;
                    }
                }
            }
        }
    }
    return 0;
}
