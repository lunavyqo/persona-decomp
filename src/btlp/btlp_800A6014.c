#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_800A6014(int slot, short x, short y) {
    BtlpNode *node;

    node = D_8005ED98[slot].actor;
    node->unk_08 = (x * 30 - 60) * 0x10000;
    node->unk_18 = node->unk_08;
    node->unk_0C = (y * 20 + 60) * 0x10000;
    node->unk_1C = node->unk_0C;
    node->unk_B0 = x * 2;
    node->unk_B1 = y;

    node = D_8005ED98[slot].actor->unk_50;
    node->unk_08 = (x * 30 - 60) * 0x10000;
    node->unk_18 = node->unk_08;
    node->unk_0C = (y * 20 + 60) * 0x10000;
    node->unk_1C = node->unk_0C;
    node->unk_B0 = x * 2;
    node->unk_B1 = y;
}

int func_800A60C0(short x, short y) {
    if (x > 0 && D_8004F4F0[8][y * 5 + x - 1] != 0xFF) {
        return 0;
    }
    if (x < 4 && D_8004F4F0[8][y * 5 + x + 1] != 0xFF) {
        return 0;
    }
    if (y > 0 && D_8004F4F0[8][(y - 1) * 5 + x] != 0xFF) {
        return 0;
    }
    if (y < 4 && D_8004F4F0[8][(y + 1) * 5 + x] != 0xFF) {
        return 0;
    }
    return 1;
}
