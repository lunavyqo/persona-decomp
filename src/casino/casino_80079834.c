#include "types.h"
#include "casino.h"

void func_80079774(int arg0) {
    u_char step;

    step = arg0;
    if ((D_800AAC78 % step) == 0) {
        func_8006AD38(0x299, 1, 1);
    }
    if ((D_800AAC78 % step) == (step >> 1)) {
        func_8006AD38(0x299, 1, 0);
    }
}

void func_80079834(void) {
}

void func_8007983C(void) {
}

void func_80079844(void) {
    u_int buttons;

    buttons = D_800B175C;
    if ((buttons & 0x30) != 0) {
        D_800B2208 = 22;
        func_8006C1C0(D_80097CDC, 0x140, 0, 0, 0, 32);
    } else if ((buttons & 0xC0) != 0) {
        D_800B2208 = 23;
        func_8006C1C0(D_80097C44, -0x140, 0, 0, 0, 32);
    }
}
