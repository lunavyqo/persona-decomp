#include "types.h"
#include "btlp.h"

void func_800C0DB4(BtlpNode *arg0) {
    switch (arg0->unk_D4) {
    case 0:
        if ((arg0->unk_00 & 0x10000000) == 0) {
            arg0->unk_00 |= 0x40000000;
            D_800CEE12 = 0xFF;
            D_800CEE14 = 0xFF;
            D_800CEE16 = 0;
            D_800CEE10 = 4;
            arg0->unk_D4++;
            arg0->unk_BE = 60;
        }
        break;
    case 1:
        if (arg0->unk_BE == 0) {
            if (D_800D1F04 < 5) {
                D_800CEE33 = 3;
            } else {
                D_800CEE34 = 3;
            }
            arg0->unk_D1 = 0;
            arg0->unk_D4 = 0;
        }
        break;
    }
}

void func_800C0E80(void) {
    func_800C19BC(D_800D1F04, 0);
}

void func_800C0EA8(void) {
    func_800C1C0C(0);
}

void func_800C0EC8(void) {
    func_800C1C0C(0);
}

void func_800C0EE8(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800C0F10(void) {
    func_800C1C0C(0);
}

void func_800C0F30(void) {
    func_800C1C0C(0);
}

void func_800C0F50(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800C0F78(void) {
    func_800C1C0C(0);
}

void func_800C0F98(void) {
    func_800C1C0C(0);
}

void func_800C0FB8(void) {
    func_800C1C0C(0);
}

void func_800C0FD8(void) {
    BtlUnk8 **slot;
    BtlpNode *node;

    slot = &D_800D2730;
    *slot = *D_800F83B0;
    /* UnkBtlp82728 starts one word before D_800D2730. */
    node = func_80082440((UnkBtlp82728 *)(slot - 1), 2, NULL, 5, 0, D_800D3824, 0x1D, 0xE);
    node->unk_D2 = 0x10;
    node->unk_00 |= 1;
}
