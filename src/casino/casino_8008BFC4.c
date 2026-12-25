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

void func_8008C0B4(u_char arg0, u_char arg1) {
    int scaled;

    if (arg1 != 0) {
        scaled = arg0 << 1;
        scaled += arg0;
        scaled <<= 3;
        scaled += arg0;
        func_8006B51C(scaled + 0x56, 2, 0x7EE4);
        func_8006B51C(scaled + 0x5B, 2, 0x7EE4);
    } else {
        scaled = arg0 << 1;
        scaled += arg0;
        scaled <<= 3;
        scaled += arg0;
        func_8006B51C(scaled + 0x56, 2, 0x7EA4);
        func_8006B51C(scaled + 0x5B, 2, 0x7EA4);
    }
}

void func_8008C148(u_char arg0, CasinoUnk9 arg1) {
    int i;
    u_char *src;

    src = arg1.unk_00;
    for (i = 0; i < 3; i++) {
        D_800A4D14[arg0].unk_04->unk_14[i * 5] = (signed char)src[i * 3] + 0x25;
        D_800A4D14[arg0].unk_04->unk_14[i * 5 + 1] = (signed char)src[i * 3 + 1] + 0x25;
        D_800A4D14[arg0].unk_04->unk_14[i * 5 + 2] = (signed char)src[i * 3 + 2] + 0x25;
    }
    func_8006A604(D_800A4D14[arg0].unk_04);
}

void func_8008C228(u_char arg0, CasinoUnk12 arg1) {
    int i;

    for (i = 0; i < 3; i++) {
        D_800A4D14[arg0].unk_04->unk_14[i * 5 + 3] = (signed char)arg1.unk_00[i] + 0x2F;
        D_800A4D14[arg0].unk_04->unk_14[i * 5 + 4] = (signed char)arg1.unk_03[i] + 0x34;
        D_800A4D14[arg0].unk_04->unk_14[i + 15] = (signed char)arg1.unk_06[i] + 0x39;
        D_800A4D14[arg0].unk_04->unk_14[i + 20] = (signed char)arg1.unk_09[i] + 0x3E;
    }
    func_8006A604(D_800A4D14[arg0].unk_04);
}
