#include "types.h"
#include "btlp.h"

void func_800B20C4(BtlpNode *node) {
    if (!(node->unk_00 & 0x100)) {
        node->unk_D2 += 2;
        if (node->unk_D2 == 64) {
            node->unk_00 ^= 0x100;
        }
    } else {
        node->unk_D2 -= 2;
        if (node->unk_D2 == 0) {
            func_80082670(node);
        }
    }
    node->unk_08 = node->unk_18 + D_800E0E44[node->unk_B8 & 0x1FF] * (node->unk_D2 >> 2);
    node->unk_0C = node->unk_1C + D_800E0644[node->unk_B8 & 0x1FF] * (node->unk_D2 >> 2);
    node->unk_B8 += 8;
}

void func_800B21C4(BtlpNode *node) {
    if (node->unk_D4 == 0) {
        node->unk_08 += node->unk_28;
        node->unk_0C += node->unk_2C;
        if (--node->unk_BC == 0) {
            func_80093FC4();
            node->unk_D1 = 0;
            node->unk_D4 = 0;
            node->unk_18 = node->unk_08;
            node->unk_1C = node->unk_0C;
        }
    }
}
