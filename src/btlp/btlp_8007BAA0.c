#include "types.h"
#include "btlp.h"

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
