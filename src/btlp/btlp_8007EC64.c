#include "types.h"
#include "btlp.h"

void func_8007EC64(void) {
    while (func_8007E2B0() != 0) {
        func_80081CFC();
    }
    func_8007B7B4(5);
}

void func_8007ECA4(void) {
    int i;

    i = 5;
    while (func_8007BAA0() == 0) {
        func_80081CFC();
    }
    func_80083090(1, 1);
    while (--i != -1) {
        func_80081CFC();
    }
}

void func_8007ED18(u_char **lines) {
    int i;

    D_800CEBB8 = 2;
    D_800CEBA4 = 0;
    D_800CEBA8 = 2;
    for (i = 0; i < 2; i++) {
        D_800F70F0[i].text = lines[i];
        D_800F70F0[i].x = 12;
        D_800F70F0[i].y = i * 24 + 4;
        func_8007CC70(&D_800F70F0[i], D_800F70F0[i].text);
    }
    D_800CEBAC = 0;
    D_800CEBB0 = 0;
    func_80067DAC(896, 336, 64, 48, 0, 0, 0);
    func_8007BB08();
    func_8007BAD0(1);
}

void func_8007EE30(u_char **lines) {
    int i;

    D_800CEBB8 = 2;
    D_800CEBA4 = 0;
    D_800CEBA8 = 3;
    for (i = 0; i < 3; i++) {
        D_800F70F0[i].text = lines[i];
        D_800F70F0[i].x = 12;
        D_800F70F0[i].y = i * 16;
        func_8007CC70(&D_800F70F0[i], D_800F70F0[i].text);
    }
    D_800CEBAC = 0;
    D_800CEBB0 = 0;
    func_80067DAC(896, 336, 64, 48, 0, 0, 0);
    func_8007BB08();
    func_8007BAD0(1);
}
