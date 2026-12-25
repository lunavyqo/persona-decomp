#include "types.h"
#include "btlp.h"

void func_800BC2D4(void) {
    func_800C1A78(0xFF, 0xFF, 0xFF, 0);
}

void func_800BC300(void) {
    func_800C19BC(D_800F6E68, 0);
}

BtlpNode *func_800BC328(void) {
    int i;
    int mask;
    BtlpNode *prev;
    BtlpNode *node;

    i = 0;
    mask = 1;
    prev = NULL;
    do {
        if ((D_8005ED38[D_800D1F04].unk_80 & mask) && D_8005ED76[i].unk_00 != 0 &&
            D_8005ED81[i].unk_00 != 0x11 && !(D_8005ED9C[i].unk_00 & 0x4000)) {
            node = func_800BC454(i, 0);
            node->unk_D2 += 1;
            if (prev != NULL) {
                func_800827EC(node)->unk_4C = prev;
            }
            prev = node;
        }
        i++;
        mask <<= 1;
    } while (i < 14);
    node->unk_D2 = 0x10;
    return node;
}
