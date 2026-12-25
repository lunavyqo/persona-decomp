#include "types.h"
#include "adv.h"

void func_8007E494(void) {
    short i;

    D_800E864C = 0xF8;
    D_800E864D = 0xF4;
    D_800E864E = 0x7E80;
    D_800E8650 = 0;
    D_800E8652 = 0x18;
    for (i = 0; i < 0x7C; i++) {
        D_800E8654[i].unk_00 = (i % 31) * 8;
        D_800E8654[i].unk_01 = (i / 31) * 12 + 0x50;
        D_800E8654[i].unk_02 = 0x7E80;
        D_800E8654[i].unk_04 = 0;
        D_800E8654[i].unk_06 = 0x18;
    }
}
