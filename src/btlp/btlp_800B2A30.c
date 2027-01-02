#include "types.h"
#include "btlp.h"

void func_800B2A30(BtlpNode *node) {
    switch (node->unk_D4) {
    case 0:
        if (D_800D0675) {
            D_800D0676 = 1;
            break;
        }
        if (!(node->unk_00 & 0x400)) {
            func_8001D98C(D_800F7F10[5], 0);
        }
        node->unk_C6 = 0;
        node->unk_C8 = 0;
        node->unk_CA = 0;
        node->unk_CC = 4;
        node->unk_D4++;
        /* fall through */
    case 1:
        if (node->unk_C0.halves[0] == 0) {
            if (node->unk_00 & 0x200) {
                D_800F84F0 = 0;
                func_80082670(node);
            } else {
                node->unk_D1 = 0;
                node->unk_D4 = 0;
            }
        }
        break;
    }
}

void func_800B2B20(BtlpNode *node) {
    int id;

    if (D_800D2710) {
        node->unk_00 &= ~0x20000000;
        if (!(node->unk_00 & 0x400)) {
            id = node->unk_6C->unk_BB;
            if (id >= 163 && id != 219) {
                func_800B2F88(node);
            } else {
                func_800B2B9C(node);
            }
        }
    }
}
