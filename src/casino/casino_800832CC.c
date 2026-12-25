#include "types.h"
#include "casino.h"

void func_800832CC(void) {
    short *slot;

    slot = &D_800A9C6C;
    func_8001D964(*slot);
    func_8001D304(*slot, 1, 1);
    D_800B20E7 = 119;
    D_800AA278 = 122;
    D_800AAC78 = -1;
}

void func_80083334(u_char *arg0, u_char *arg1) {
    u_char next;

    arg0[*arg1] = D_800B5C7C[D_800A9D54];
    next = D_800A9D54 + 1;
    D_800A9D54 = next;
    if (next >= 0xCF) {
        D_800A9D54 = 0;
        D_800AAA1C = 1;
    }
}

void func_80083394(u_char *arg0, u_char *arg1, u_char *arg2) {
    u_char next;

    arg0[*arg1] = D_800B5C7C[D_800A9D54];
    next = D_800A9D54 + 1;
    D_800A9D54 = next;
    if (next >= 0xCF) {
        D_800A9D54 = 0;
        D_800AAA1C = 1;
    }
    func_80083814(arg2, arg0[*arg1]);
}
