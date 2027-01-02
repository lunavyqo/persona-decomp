#include "types.h"
#include "btlp.h"

BtlpNode *func_800B91C4(int index, int delay) {
    int pos[3];
    BtlpNode *node;

    D_800D272C.unk_04 = *D_800F83B0;
    pos[0] = D_8005ED98[index].actor->unk_08;
    pos[1] = D_8005ED98[index].actor->unk_0C;
    pos[2] = 0;
    node = func_80082440(&D_800D272C, 2, NULL, 5, 0, pos, 0x1D, 0xE);
    node->unk_00 = 0x60000001;
    node->unk_BE = delay;
    return node;
}

void func_800B9280(BtlpNode *node) {
    switch (node->unk_D4) {
    case 0:
        if (node->unk_BE == 0) {
            node->unk_00 &= ~0x60000000;
            node->unk_00 |= 0x10000000;
            node->unk_D4++;
        }
        return;
    case 1:
        if (node->unk_D2 == 0) {
            if (!(node->unk_00 & 0x10000000)) {
                node->unk_00 |= 0x40000000;
                func_800C1814();
                node->unk_D4 = 0x80;
                node->unk_B4 = 2;
            }
        } else if (!(node->unk_00 & 0x10000000)) {
            func_80082670(node);
        }
        break;
    }
    func_800C1894(node);
}
