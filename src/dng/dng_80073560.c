#include "types.h"
#include "dng.h"

void func_80073560(void) {
    int row;
    int col;
    int base;
    int x;
    int y;
    int index;
    int row_x;
    NameEntry *entry;

    row = 0;
    y = -0x78;
    base = 0;
    do {
        col = 0;
        row_x = row << 5;
        x = -0xA0;
        do {
            index = col + base;
            func_80071344(index, 0x20, 0x20, col / 2, (col & 1) << 5, row_x, 0, 0);
            col++;
            entry = &D_800A1EE4->unk_00000[index];
            entry->unk_00 |= 0x2000000;
            entry->unk_04 = x;
            entry->unk_06 = y;
            x += 0x20;
        } while (col < 10);
        y += 0x20;
        row++;
        base += 10;
    } while (row < 8);
}
