#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_8008B724(short arg0, u_short *arg1, short arg2) {
    func_80078A44(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_8007895C(D_8004B6B4[arg0].unk_08, arg1, arg2, 10);
    }
}

void func_8008B7BC(short arg0, u_short *arg1, short arg2) {
    func_80078A44(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_8007895C(D_80041C60[arg0].unk_00, arg1, arg2, 10);
    }
}

void func_8008B84C(short arg0, u_short *arg1, short arg2, short arg3) {
    func_80078A44(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_8007895C(D_80048204[arg0].unk_00.unk_00, arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_8007895C(D_8009C7D4, arg1 + 1, 0xD7, 8);
    }
}

void func_8008B90C(void) {
    func_8008AB20(D_800EE180 + 1, 0x26, 8, 0x28);
    func_80078AA0(D_8009BEB8, D_800EE180, 0x28);
    func_8008CB8C();
    func_8008CAA0();
    func_8008BCE4(0, 0);
    func_8008BCE4(1, 0);
    func_8008BCE4(2, 0);
    func_8008BCE4(3, 0);
    func_8008BCE4(4, 0);
}

void func_8008B9A0(void) {
    short i;

    func_8008AB20(D_800EE180 + 0x151, 22, 10, 40);
    func_8008AE18(D_800EE180 + 0x17A, 20, 8, 40);
    func_8008AB20(D_800EE180 + 0x11A, 14, 11, 40);
    for (i = 0; i < 7; i++) {
        func_8008ADE0(D_800EE180 + (i + 10) * 40 + 3, 2);
        func_8008ADE0(D_800EE180 + (i + 10) * 40 + 5, 10);
    }
    for (i = 0; i < 5; i++) {
        func_8008ADE0(D_800EE180 + (i + 11) * 40 + 19, 3);
        func_8008ADE0(D_800EE180 + (i + 11) * 40 + 22, 2);
        func_8008ADE0(D_800EE180 + (i + 11) * 40 + 24, 2);
    }
    for (i = 0; i < 6; i++) {
        func_8008ADE0(D_800EE180 + (i + 10) * 40 + 27, 5);
        func_8008ADE0(D_800EE180 + (i + 10) * 40 + 32, 2);
        func_8008ADE0(D_800EE180 + (i + 10) * 40 + 34, 3);
    }
}

void func_8008BB68(void) {
    short i;

    func_8008AB20(D_800EE180 + 7, 30, 10, 40);
    func_8008AE18(D_800EE180 + 0x30, 28, 8, 40);
    func_80078AA0(D_8009BEB8, D_800EE180 + 0x190, 40);
    for (i = 0; i < 6; i++) {
        func_8008ADE0(D_800EE180 + (i + 2) * 40 + 9, 10);
        func_8008ADE0(D_800EE180 + (i + 2) * 40 + 19, 2);
        D_800EE180[(i + 2) * 40 + 21] = 23;
        D_800EE180[(i + 2) * 40 + 22] = 23;
        func_8008ADE0(D_800EE180 + (i + 2) * 40 + 23, 10);
        func_8008ADE0(D_800EE180 + (i + 2) * 40 + 33, 2);
    }
    func_8008CB8C();
    func_8008CAA0();
    func_8008BCE4(0, 0);
    func_8008BCE4(1, 0);
    func_8008BCE4(2, 0);
    func_8008BCE4(3, 0);
    func_8008BCE4(4, 0);
}
