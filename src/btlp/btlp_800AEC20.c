#include "types.h"
#include "btlp.h"

void func_800AEC20(BtlpNode *node) {
    u_short unk_72;

    node->unk_D0 |= 1;
    unk_72 = node->unk_72;
    if ((unk_72 & 0xFFF) == 0xC00) {
        func_80082670(node);
        if (node->unk_58 != NULL) {
            *node->unk_58 = NULL;
        }
    } else {
        node->unk_72 = unk_72 - 0x40;
        node->unk_74 -= 0x80;
    }
}

void func_800AEC94(BtlpNode *node) {
    node->unk_C6 = 0x80;
    node->unk_C8 = 0x80;
    node->unk_CA = 0x80;
    node->unk_D0 |= 1;
    node->unk_78 += node->unk_78 / 8 + 8;
    node->unk_7C += node->unk_7C / 8 + 8;
    if (node->unk_78 >= 0x1000) {
        node->unk_78 = 0x1000;
        node->unk_D1 = 0;
        node->unk_D0 &= ~1;
    }
}

void func_800AED14(BtlpNode *node) {
    node->unk_C6 = 0x80;
    node->unk_C8 = 0x80;
    node->unk_CA = 0x80;
    node->unk_D0 |= 1;
    node->unk_78 -= node->unk_78 / 8;
    node->unk_7C -= node->unk_7C / 8;
    if (node->unk_78 <= 128) {
        func_80082670(node);
        func_800C5D20(D_800D2394, 9);
    }
}
