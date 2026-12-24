#include "types.h"
#include "btlp.h"

void func_800BC9F8(void) {
    BtlUnk8 **field;
    BtlpNode *node;

    /* D_800D2730 is UnkBtlp82728.unk_04; the callee takes the struct base. */
    field = &D_800D2730;
    *field = *D_800F83B0;
    node = func_80082440((UnkBtlp82728 *)(field - 1), 2, 0, 5, 0, D_800D3774, 0x1D, 0xE);
    node->unk_00 = 1;
    node->unk_D2 = 0x10;
    node->unk_CC = 3;
    node->unk_C6 = 0x80;
    node->unk_C8 = 0x80;
    node->unk_CA = 0x80;
    node->unk_C0.halves[0] = 0;
    node->unk_C0.halves[1] = 0;
    node->unk_C4 = 0;
}

void func_800BCA8C(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BCAB8(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BCAE4(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BCB10(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BCB3C(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}
