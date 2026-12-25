#include "types.h"
#include "casino.h"

void func_800798C0(void) {
}

void func_800798C8(void) {
    u_int buttons;

    buttons = D_800B175C;
    if ((buttons & 0x30) != 0) {
        D_800B2154 = 0;
        func_8006C1C0(D_80097DEC, 0x140, 0, 0, 0, 0x20);
    } else if ((buttons & 0xC0) != 0) {
        D_800B2154 = 1;
        func_8006C1C0(D_80097D54, -0x140, 0, 0, 0, 0x20);
    }
}
