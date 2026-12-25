#include "types.h"
#include "btlp.h"

int func_800B9820(void) {
    int pos[3];
    int rows;
    int row;
    int col;
    int state;
    int x;
    int y;
    int backY;
    int rowBase;
    BtlpNode *prev;
    BtlpNode *node;

    D_800D272C.unk_04 = *D_800F83B0;
    rows = D_8005ED98[D_800D1F04].unk_5B == 0x11 ? 3 : 1;
    state = rows * 5 - 1;
    prev = NULL;
    row = 0;
    if (row < rows) {
        rowBase = 3;
        y = 0x140000;
        do {
            col = 0;
            backY = ((rowBase - row) * 40 - 0x8C) << 16;
            x = -0x3C0000;
            do {
                if (D_800D1F04 < 5) {
                    pos[0] = x;
                    pos[1] = backY;
                    pos[2] = 0;
                } else {
                    pos[0] = x;
                    pos[1] = y;
                    pos[2] = 0;
                }
                node = func_80082440(&D_800D272C, 2, prev, 5, 0, pos, 0x1D, 0xE);
                node->unk_D2 = state + 0x10;
                node->unk_00 = 0x60000001;
                node->unk_4C = prev;
                node->unk_2C = D_800D1F04 < 5 ? -0x10000 : 0x10000;
                prev = node;
                x += 0x1E0000;
                state--;
                col++;
            } while (col < 5);
            y += 0x280000;
            row++;
        } while (row < rows);
    }
    return (int)node;
}

void func_800B99E0(void) {
    func_800B9820();
}

void func_800B9A00(void) {
    D_800CEE29 = 1;
    func_800C19BC(D_800F6E68, 0);
}

void func_800B9A34(void) {
    D_800CEE29 = 1;
    func_800C19BC(D_800F6E68, 0);
}
