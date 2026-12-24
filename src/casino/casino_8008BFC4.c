#include "types.h"
#include "casino.h"

void func_8008BFC4(int arg0, int arg1) {
    signed char *base;
    signed char *cell;

    base = &D_800AAA0C[0][0];
    cell = base + arg0 * 3 + arg1;
    if (*cell == 1) {
        *cell = 0;
        func_8006B51C((arg1 * 3 + arg0) * 2 + 0x1A, 2, 0x7E24);
    }
}

void func_8008C02C(u_char arg0, short arg1, short arg2) {
    CasinoGlyphLine **slot;

    *D_800A4514->unk_14 = arg0;
    slot = &D_800A4514;
    func_80069FD8((u_char *)*slot, 0);
    func_8006C1C0((u_char *)*slot, arg1, 0, 0, 0, arg2);
}
