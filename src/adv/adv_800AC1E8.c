#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AC158(void) {
    AdvUnk60 *slot;
    u_char i;

    /* Fixed non-linked shared RAM tables (see include/ram.h). */
    for (i = 0; i < 5; i++) {
        slot = &D_801F1BCC[i];
        func_80069228(slot->pad_3F, D_800F0980 + (i + 2) * 40 + 3, 0, 8);
    }
}

int func_800AC1E8(int arg0) {
    int result;
    u_short *table;
    short index;

    /* D_801F267C is fixed non-linked high RAM (see include/ram.h). */
    result = 0;
    table = D_801F267C;
    index = func_8008FF24(arg0);
    if (index != -1) {
        result = (u_int)table[index] >> 9;
    }
    return result;
}

int func_800AC24C(int arg0) {
    int result;
    u_short *table;
    short index;

    /* D_800EAE4C is a fixed buffer outside ADV.BIN's linked image. */
    result = 0;
    table = D_800EAE4C;
    index = func_8008FF84(arg0);
    if (index != -1) {
        result = (u_int)table[index] >> 9;
    }
    return result;
}

u_char func_800AC2B0(u_int arg0) {
    u_int value;

    /* Fixed non-linked 0x801F2674 counter (see include/ram.h). */
    value = D_801F2674 / arg0;
    if (value >= 100) {
        value = 99;
    }
    return value;
}

u_char func_800AC2EC(u_int arg0) {
    u_int quot;

    /* Fixed non-linked 0x801F2678 word (see include/ram.h). */
    quot = D_801F2678 / arg0;
    if (quot >= 100) {
        quot = 99;
    }
    return quot;
}

void func_800AC328(u_char arg0) {
    func_800693F4(&D_800BD018, 1, 0, func_800AC3A8(arg0), 0x50);
}

void func_800AC368(u_char arg0) {
    func_800693F4(&D_800BD018, 1, 0, func_800AC498(arg0), 0x50);
}
