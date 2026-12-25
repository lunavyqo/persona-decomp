#include "types.h"
#include "btlp.h"

BtlpNode *func_800BD3A0(void) {
    return func_800BD408();
}

BtlpNode *func_800BD3C0(void) {
    return func_800BD408();
}

void func_800BD3E0(void) {
    func_800C19BC(D_800F6E68, 0);
}

BtlpNode *func_800BD408(void) {
    int pos[3];
    int index;
    int i;
    BtlpNode *prev;
    BtlpNode *node;

    index = D_800F6E68;
    pos[0] = D_8005ED98[index].actor->unk_08;
    i = 4;
    pos[1] = D_8005ED98[index].actor->unk_0C;
    prev = NULL;
    pos[2] = 0;
    D_800D272C.unk_04 = *D_800F83B0;
    for (; i >= 0; i--) {
        node = func_80082440(&D_800D272C, 2, prev, 5, 0, pos, 0x1D, 0xE);
        node->unk_00 = 0x60000001;
        node->unk_D2 = i;
        node->unk_BE = i * 4;
        node->unk_4C = prev;
        if (i != 0) {
            D_800F72F6.unk_00 = D_800F72F6.unk_38 | 0x60;
            node->unk_CD = 1;
        }
        prev = node;
    }
    return node;
}
