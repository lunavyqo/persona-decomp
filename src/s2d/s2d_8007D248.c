#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007CF4C(void) {
    short i;

    D_8010864C->unk_00 = 0xF8;
    D_8010864C->unk_01 = 0xF4;
    D_8010864C->unk_02 = 0x7E80;
    D_8010864C->unk_04 = 0;
    D_8010864C->unk_06 = 0x18;
    for (i = 0; i < 124; i++) {
        D_80108654[i].unk_00 = (i % 31) * 8;
        D_80108654[i].unk_01 = (i / 31) * 12 + 0x50;
        D_80108654[i].unk_02 = 0x7E80;
        D_80108654[i].unk_04 = 0;
        D_80108654[i].unk_06 = 0x18;
    }
}

void func_8007D04C(void) {
    u_char *time;
    int count;

    time = D_801F29BC;
    func_80068B08(D_800BAC82, 0, 5, 1, 12);

    count = func_800676FC(time[1], D_800BAEAC, 2);
    if (count == 1) {
        count = 2;
    }
    func_80068AC8(D_800BAEAC, D_800BAC82 + 4, 0xC0, (u_short)count);

    count = func_800676FC(time[0], D_800BAEAC, 2);
    func_80068AC8(D_800BAEAC, D_800BAC82 + 1, 0xC0, (u_short)count);

    if (time[3] < 30) {
        D_800BAC86 = 0;
    } else {
        D_800BAC86 = 0xCB;
    }
}

void func_8007D140(void) {
    D_8009FB1C = 0xD8;
    D_8009FB1E = 0x98;
    D_8009FB20 = 0x60;
    D_8009FB22 = 0x24;
    D_800BA186 = 0x3E;
    D_800BAE28 |= 0x20;

    func_80068B08(D_800BAC48, 0, 12, 4, 12);
    func_80068A20(D_8009E69C, D_800BAC48, 0x368, 5);
    func_80068A20(D_8009E69C, D_800BAC48 + 24, 0x364, 4);

    D_800BAC62 = 0x363;
    func_80068AC8(D_800BAEAC, D_800BAC48 + 22, 0xC0,
                  (u_short)func_800676FC(D_801F2674, D_800BAEAC, 9));
}

void func_8007D248(void) {
    func_8007D270();
    func_80081138();
}
