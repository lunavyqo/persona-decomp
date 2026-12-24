#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800A5D0C(void) {
    u_char *table;
    u_char i;
    u_char count;

    /* Fixed non-linked 0x801F2574 byte table (see include/ram.h). */
    table = D_801F2574;
    i = 0;
    count = 0;
    do {
        if (table[i] != 0xFF) {
            count++;
        }
        i++;
    } while (i < 16);
    return count;
}

int func_800A5D58(short arg0) {
    /* Fixed non-linked 0x801F1DD8 work RAM (see include/ram.h). */
    return D_801F1DD8[arg0 * 64] >= 8;
}

void func_800A5D7C(void) {
    int value;

    value = D_800BD100->unk_2D0;
    switch (value) {
    case 0:
    case 1:
    case 2:
        func_8006766C(1, 0x42, 0x48, (short)(value * 12 + 0x3C));
        break;
    case 3:
        func_8006766C(1, 0x42, 0x48, 0x6C);
        break;
    }
}
