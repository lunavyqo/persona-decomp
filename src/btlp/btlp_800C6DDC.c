#include "types.h"
#include "btlp.h"

void func_800C6DDC(void) {
    BtlpNode *node;
    int i;

    for (i = 0; i < 5; i++) {
        node = D_8005ED98[i].actor;
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000)) {
            node->unk_D1 = 0;
            node->unk_CC = 8;
            node->unk_C6 = 32;
            node->unk_C8 = 32;
            node->unk_CA = 32;
            node->unk_5C->unk_CC = 8;
            node->unk_5C->unk_C6 = 32;
            node->unk_5C->unk_C8 = 32;
            node->unk_5C->unk_CA = 32;
        }
    }
}

void func_800C6E9C(void) {
    BtlpNode *node;
    int i;

    for (i = 0; i < 9; i++) {
        node = D_800CEDC8[i].unk_60;
        if (D_800CEDC8[i].unk_3E != 0) {
            node->unk_D1 = 0;
            node->unk_CC = 8;
            func_800C5EA0(node, 32, 32, 32);
            node->unk_5C->unk_CC = 8;
            node->unk_5C->unk_C6 = 32;
            node->unk_5C->unk_C8 = 32;
            node->unk_5C->unk_CA = 32;
        }
    }
}
