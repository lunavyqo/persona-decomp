#include "types.h"
#include "btlp.h"

void func_800BAE74(void) {
    D_800CEE12 = 0xFF;
    D_800CEE14 = 0xFF;
    D_800CEE16 = 0xFF;
    D_800CEE10 = 0x60;
    func_800C1A78(0, 0xFF, 0xC0, 4);
}

BtlpNode *func_800BAEC8(void) {
    int pos[3];
    int y;
    int i;
    int x;
    BtlpNode *prev;
    BtlpNode *node;
    BtlpNode *result;

    D_800CEE12 = 0xFF;
    D_800CEE14 = 0xFF;
    D_800CEE16 = 0xFF;
    D_800CEE10 = 0x60;
    D_800D272C.unk_04 = *D_800F83B0;
    i = 2;
    prev = NULL;
    x = 0x3C0000;
    while (i >= 0) {
        y = 0x280000;
        if (D_800D1F04 < 5) {
            y = -0x280000;
        }
        pos[1] = y;
        pos[0] = x;
        pos[2] = 0;
        node = func_80082440(&D_800D272C, 2, prev, 5, 0, pos, 0x1D, 0xE);
        node->unk_00 = 0x60040001;
        node->unk_4C = prev;
        prev = node;
        node->unk_BE = i + 4;
        node->unk_D2 = i;
        if (i == 0) {
            result = node;
        }
        x -= 0x3C0000;
        i--;
    }
    return result;
}
