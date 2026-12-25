#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007FDB0(void) {
    switch (D_800BCFAC) {
    case 0:
        func_8007FE18();
        D_800BCFAC++;
        break;
    case 1:
        func_8007FEE8();
        break;
    }
}

void func_8007FE18(void) {
    short x;

    x = -0x20;
    D_800BD9FC = 1;
    func_8008485C(D_800BD2E8->unk_24);
    func_8006737C();
    func_80067540(D_800B4680, 0x29, 0x35, 0xE0, x);
    func_80067418(D_800B48B4, 0x2A, 0x34, 0xE3, x);
    if (D_801F1B88 == 0) {
        func_800855FC();
    }
    func_80085C20();
    func_80085D1C();
    func_80085448(0);
    func_800847D8(0, 0xF);
    func_80083D80();
    func_80083CFC();
}
