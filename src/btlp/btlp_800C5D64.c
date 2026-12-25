#include "types.h"
#include "btlp.h"

void func_800C5D20(BtlpNode *node, int arg1) {
    node->unk_D1 = arg1;
    arg1 &= 0xFF;
    if (arg1 == 0) {
        node->unk_D4 = 0;
    }
    if (node->unk_4C != NULL) {
        func_800C5D20(node->unk_4C, arg1);
    }
}

void func_800C5D64(BtlpNode *node, int mask) {
    node->unk_00 |= mask;
    if (node->unk_4C != NULL) {
        func_800C5D64(node->unk_4C, mask);
    }
}

void func_800C5D98(BtlpNode *node, int mask) {
    node->unk_00 &= ~mask;
    if (node->unk_4C != NULL) {
        func_800C5D98(node->unk_4C, mask);
    }
}
