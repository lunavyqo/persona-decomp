#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_8007B97C(void) {
    int count;

    if ((D_800F85C0 & (D_800F7A8C | D_800F79C8 | D_800F79C4 | D_800F7A90)) == 0) {
        D_800CEA00 = 0;
        D_800CEA04 = 0;
    } else {
        count = D_800CEA00 + 1;
        if (count >= 31) {
            count = 30;
        }
        D_800CEA00 = count;
    }
    if (D_800CEA00 == 1 || D_800CEA00 == 30) {
        if (D_800CEA04 == 0) {
            D_800CEA04 = 3;
            D_800EBDAC = D_800F85C0;
            return;
        }
        D_800CEA04--;
    }
    D_800EBDAC = D_800F85C8 & ~(D_800F7A8C | D_800F79C8 | D_800F79C4 | D_800F7A90);
}

int func_8007BAA0(void) {
    return D_800EBDAC;
}

void func_8007BAB0(void) {
    D_800EBDAC = 0;
}

int func_8007BAC0(void) {
    return D_800CEA10;
}

void func_8007BAD0(int arg0) {
    u_char value;

    if (arg0 == 0) {
        value = D_800CEA10 & 0xFE;
    } else {
        value = D_800CEA10 | 0x1;
    }
    D_800CEA10 = value;
}

void func_8007BB08(void) {
    func_8002C704(&D_800EEABC[0]);
    func_8002C650(&D_800EEABC[0], 0);
    func_8002C678(&D_800EEABC[0], 0);
    D_800EEABC[0].r0 = 0x80;
    D_800EEABC[0].g0 = 0x80;
    D_800EEABC[0].b0 = 0x80;
    D_800EEABC[0].tpage = func_8002C374(1, 0, 0x340, 0x80);
    D_800EEABC[0].clut = D_800F7212;
    D_800EEABC[1] = D_800EEABC[0];
    D_800EEAB4 = 0;
    D_800EEAB8 = 0;
    func_8007BAD0(0);
    D_800CEA12 = 0;
}
