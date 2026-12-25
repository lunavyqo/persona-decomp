#include "types.h"
#include "btlp.h"

void func_800BF2E8(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800BF310(void) {
    int pos[3];
    int index;
    BtlpNode *node;

    index = D_800F6E68;
    pos[0] = D_8005ED98[index].actor->unk_08;
    pos[1] = D_8005ED98[index].actor->unk_0C;
    pos[2] = 0;
    D_800D272C.unk_04 = D_800F83B0[func_8004184C() % 29];
    node = func_80082440(&D_800D272C, 2, 0, 5, 0, pos, 0x1D, 0xE);
    node->unk_00 = 1;
    node->unk_10 = 0xFF800000;
    node->unk_30 = 0x10000;
}
