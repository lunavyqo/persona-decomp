#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007E494(void) {
    short i;

    D_800E864C->unk_00 = 0xF8;
    D_800E864C->unk_01 = 0xF4;
    D_800E864C->unk_02 = 0x7E80;
    D_800E864C->unk_04 = 0;
    D_800E864C->unk_06 = 0x18;
    for (i = 0; i < 0x7C; i++) {
        D_800E8654[i].unk_00 = (i % 31) * 8;
        D_800E8654[i].unk_01 = (i / 31) * 12 + 0x50;
        D_800E8654[i].unk_02 = 0x7E80;
        D_800E8654[i].unk_04 = 0;
        D_800E8654[i].unk_06 = 0x18;
    }
}

void func_8007E594(void) {
    u_char *stats;
    int digits;

    stats = D_801F29BC;
    func_80069310(D_800BD872, 0, 5, 1, 0xC);
    digits = func_80067C64(stats[1], D_800BDA78, 2);
    if (digits == 1) {
        digits = 2;
    }
    func_800692D0(D_800BDA78, &D_800BD872[4], 0xC0, digits);
    func_800692D0(D_800BDA78, &D_800BD872[1], 0xC0, func_80067C64(stats[0], D_800BDA78, 2));
    if (stats[3] < 30) {
        D_800BD876 = 0;
    } else {
        D_800BD876 = 0xCB;
    }
}

void func_8007E688(void) {
    D_800B9ABC = 0xD8;
    D_800B9ABE = 0x98;
    D_800B9AC0 = 0x60;
    D_800B9AC2 = 0x24;
    D_800BD0D2 = 0x3E;
    D_800BD9FC |= 0x20;

    func_80069310(D_800BD838, 0, 12, 4, 12);
    func_80069228(D_800B2E00, D_800BD838, 0x368, 5);
    func_80069228(D_800B2E00, D_800BD838 + 24, 0x364, 4);

    D_800BD852 = 0x363;
    func_800692D0(D_800BDA78, D_800BD838 + 22, 0xC0,
                  (u_short)func_80067C64(D_801F2674, D_800BDA78, 9));
}

void func_8007E790(void) {
    func_8007E7B8();
    func_8008C9F4();
}
