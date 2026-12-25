#include "types.h"
#include "btlp.h"

void func_800ABBC4(void) {
    func_800A985C(D_800F710C);
}

void func_800ABBEC(void) {
    int unk[3];

    unk[0] = 0xA00000;
    unk[1] = 0xC40000;
    unk[2] = 0;
    D_800F6DF8 = func_800A96D4(D_800E20B0, unk);
}

void func_800ABC30(void) {
    func_800A985C(D_800F6DF8);
}

void func_800ABC58(void) {
    int pos[3];

    pos[0] = 0xA00000;
    pos[1] = 0xC40000;
    pos[2] = 0;
    D_800F6DFC = func_800A96D4(D_800E20D0, pos);
}

void func_800ABC9C(void) {
    func_800A985C(D_800F6DFC);
}

void func_800ABCC4(void) {
    int pos[3];

    pos[0] = 0xA00000;
    pos[1] = 0xC40000;
    pos[2] = 0;
    D_800F6E00 = func_800A96D4(D_800E2230, pos);
}

void func_800ABD08(void) {
    func_800A985C(D_800F6E00);
}

void func_800ABD30(void) {
    D_800F6E24 = func_800A96D4(D_800E2298, D_800D254C);
}

void func_800ABD68(void) {
    func_800A985C(D_800F6E24);
}

void func_800ABD90(void) {
    int i;
    int color;

    func_800AF3A0(0);
    for (i = 0; i < 2; i++) {
        color = 0x60;
        if (i == D_800D1EF2) {
            color = 0xFF;
        }
        D_800F83A8[i]->unk_4C->unk_C6 = color;
        D_800F83A8[i]->unk_4C->unk_C8 = color;
        D_800F83A8[i]->unk_4C->unk_CA = color;
        D_800F83A8[i]->unk_4C->unk_CC = 0xFF;
    }
}
