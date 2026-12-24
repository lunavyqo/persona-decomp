#include "types.h"
#include "btlp.h"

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
