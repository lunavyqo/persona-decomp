#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800ABA80(void) {
    u_char count;

    func_80069310(D_800F0980 + 29, 0, 9, 1, 0x28);
    count = func_80067C64(D_801F2674, D_800BDA78, 9);
    func_800692D0(D_800BDA78, D_800F0980 + 37, 0xC0, count);
}

void func_800ABAF4(u_char arg0, u_char arg1) {
    u_int *entries;
    u_int *slot;

    entries = D_800EB5D0;
    slot = &entries[arg0];
    func_80069310(D_800F0980 + 11 * 40 + 16, 0, 9, 1, 0x28);
    func_800692D0(D_800BDA78, D_800F0980 + 11 * 40 + 24, 0xC0,
                  (u_char)func_80067C64((int)*slot * arg1, D_800BDA78, 9));
    D_800F0980[2 * 40 + 12] = 0xD0;
}

void func_800ABB9C(u_char arg0, u_char arg1) {
    u_int *entries;
    u_int *slot;

    entries = D_800EB5D0;
    slot = &entries[arg0];
    func_80069310(D_800F0980 + 11 * 40 + 16, 0, 9, 1, 0x28);
    func_800692D0(D_800BDA78, D_800F0980 + 11 * 40 + 24, 0xC0,
                  (u_char)func_80067C64((int)*slot * arg1, D_800BDA78, 9));
}

void func_800ABC38(u_char arg0, u_char arg1, u_char arg2) {
    /* 0x800DC10C is outside ADV.BIN linked sections (see include/ram.h). */
    D_800BD0F0 = &D_800DC10C[arg0];
    D_800DC10C[arg0].unk_2F = arg1;
    D_800BD0F0->unk_30 = arg2;
}

void func_800ABC78(short arg0) {
    u_char count;
    u_char start;
    u_char i;
    u_short *dst;
    /* Retail keeps an 8-byte frame despite having no stack accesses. */
    u_char unused[8];

    dst = D_800EB590;
    count = D_800BB740[arg0].count;
    start = D_800BB740[arg0].start;
    for (i = 0; i < count; i++) {
        dst[i] = D_800BB420[start + i];
    }
}

void func_800ABCF8(short arg0) {
    u_char count;
    u_char start;
    u_char i;
    u_int *dst;
    /* Retail keeps an 8-byte frame despite having no stack accesses. */
    u_char unused[8];

    dst = D_800EB5D0;
    count = D_800BB740[arg0].count;
    start = D_800BB740[arg0].start;
    for (i = 0; i < count; i++) {
        dst[i] = D_800BAEE4[start + i];
    }
}

void func_800ABD78(short arg0) {
    u_char count;
    u_char start;
    u_char i;
    u_short *dst;
    /* Retail keeps an 8-byte frame despite having no stack accesses. */
    u_char unused[8];

    dst = D_800EB590;
    count = D_800BB764[arg0].count;
    start = D_800BB764[arg0].start;
    for (i = 0; i < count; i++) {
        dst[i] = D_800BB584[start + i];
    }
}

void func_800ABDF8(short arg0) {
    u_char count;
    u_char start;
    u_char i;
    u_int *dst;
    /* Retail keeps an 8-byte frame despite having no stack accesses. */
    u_char unused[8];

    dst = D_800EB5D0;
    count = D_800BB764[arg0].count;
    start = D_800BB764[arg0].start;
    for (i = 0; i < count; i++) {
        dst[i] = D_800BB1AC[start + i];
    }
}
