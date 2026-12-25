#include "types.h"
#include "casino.h"

void func_80070464(u_int *arg0) {
    short *slot;

    if (D_800B2128[D_800A9B98] != 0) {
        D_800AA938 += func_80070564(D_800B2128[D_800A9B98], (u_char)(7 - D_800A9B98));
        *arg0 -= func_80070564(D_800B2128[D_800A9B98], (u_char)(7 - D_800A9B98));
        slot = &D_800A9C72;
        D_800B2128[D_800A9B98]--;
        func_8001D964(*slot);
        func_8001D304(*slot, 1, 1);
    } else {
        D_800A9B98++;
    }
}

int func_80070564(int arg0, u_char arg1) {
    int value;

    switch (arg1) {
    case 7:
        value = 10000000;
        break;
    case 6:
        value = 1000000;
        break;
    case 5:
        value = 100000;
        break;
    case 4:
        value = 10000;
        break;
    case 3:
        value = 1000;
        break;
    case 2:
        value = 100;
        break;
    case 1:
        value = 10;
        break;
    case 0:
        value = 1;
        break;
    }
    return value;
}

void func_800705E0(void) {
    if (D_800AAC78 == 0) {
        func_8006CBD0(&D_80096D54, 0x20, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    if (D_800AAC78 == 16) {
        func_8006E668(&D_800A9C66, 0x139F60, D_800B1248);
    }
    if ((((D_800B175C & 0xF0FF) != 0) && (D_800AAC78 >= 17)) || (D_800AAC78 >= 65)) {
        D_800AAC78 = -1;
        D_800AA278 = 0x30;
    }
}
