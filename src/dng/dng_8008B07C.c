#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8008B00C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 0x14;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x16;
        } else {
            arg0[i] = 0x15;
        }
    }
}

void func_8008B07C(u_short *arg0, u_char arg1) {
    *arg0 = 0x19;
    arg1--;
    if (arg1 != 0) {
        do {
            arg0++;
            if (arg1 == 1) {
                *arg0 = 0x1B;
            } else {
                *arg0 = 0x1A;
            }
            arg1--;
        } while (arg1 != 0);
    }
}

void func_8008B0D0(u_short *arg0, u_char arg1) {
    *arg0 = 0x20;
    arg1--;
    if (arg1 != 0) {
        do {
            arg0++;
            if (arg1 == 1) {
                *arg0 = 0x22;
            } else {
                *arg0 = 0x21;
            }
            arg1--;
        } while (arg1 != 0);
    }
}

void func_8008B124(void) {
    short i;

    func_80078A44(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_8008AB20(D_800EE180 + 8, 0x1D, 0xB, 0x28);
    func_8008AE18(D_800EE180 + 0x31, 0x1B, 9, 0x28);
    func_80078AA0(D_8009BEB8, D_800EE180 + 0x1B8, 0x28);
    func_800870A4((short *)(D_800EE180 + 0x5B));
    for (i = 0; i < 3; i++) {
        D_800F0980[i * 0x28 + 0xC8] = i + 0x418;
        func_8008ADE0(D_800EE180 + (i + 6) * 0x28 + 0xA, 1);
        func_8008ADE0(D_800EE180 + (i + 6) * 0x28 + 0xB, 10);
        func_8008ADE0(D_800EE180 + (i + 6) * 0x28 + 0x15, 3);
    }
    for (i = 0; i < 7; i++) {
        func_8008ADE0(D_800EE180 + (i + 2) * 0x28 + 0x19, 10);
    }
    func_8007895C(D_8009BAEC, D_800F0980 + 0x53, 0x37A, 2);
    func_8007895C(D_8009BAEC, D_800F0980 + 0xA3, 0x457, 6);
    func_8007895C(D_8009BAEC, D_800F0980 + 0x11, 0x45D, 4);
    func_8008CB8C();
    func_8008CAA0();
}
