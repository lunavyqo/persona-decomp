#include "types.h"
#include "btlp.h"

int func_8009D2F4(void) {
    int bestDistance;
    int bestRow;
    int result;
    int x;
    int i;
    int distance;
    int row;
    BtlpNode *node;

    bestDistance = 255;
    bestRow = 0;
    result = -1;
    x = D_8005ED98[D_800D1F04].actor->unk_B0;

    for (i = 0; i < 9; i++) {
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_B7 != 0) {
            node = D_800CEDC8[i].unk_60;
            distance = node->unk_B0 - x;
            row = node->unk_B1;
            distance = distance >= 0 ? distance : -distance;
            if (row >= bestRow && distance <= bestDistance) {
                bestRow = row;
                bestDistance = distance;
                result = i;
            }
        }
    }
    return result;
}

int func_8009D3B0(BtlRoster *source) {
    int bestDistance;
    int bestRow;
    int result;
    int x;
    int i;
    int distance;
    int row;
    BtlpNode *node;

    bestDistance = 255;
    bestRow = 5;
    result = -1;
    x = source->unk_60->unk_B0;
    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED38[i].unk_B7 != 0) {
            node = D_8005ED98[i].actor;
            distance = node->unk_B0 - x;
            row = node->unk_B1;
            distance = distance >= 0 ? distance : -distance;
            if (row <= bestRow && distance <= bestDistance) {
                bestRow = row;
                bestDistance = distance;
                result = i;
            }
        }
    }
    return result;
}
