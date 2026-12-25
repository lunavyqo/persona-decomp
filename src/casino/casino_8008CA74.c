#include "types.h"
#include "casino.h"

void func_8008C9C8(void) {
    int group;
    signed char *row;
    signed char *cell;
    signed char *end;
    u_short *init;
    u_short *bits;
    int mask;
    u_short *flags;

    init = &D_800A9CE4;
    *init = 0;
    group = 0;
    bits = init;
    mask = 1;
    row = D_800B11EC;
    for (; group < 3; group++, row += 3) {
        cell = row;
        end = row + 3;
        do {
            *bits |= mask << *cell++;
        } while ((int)cell < (int)end);
    }
    flags = &D_800A9CE4;
    if (*flags != D_800A9CE6) {
        func_8008CA74();
        D_800A9CE6 = *flags;
    }
}

void func_8008CA74(void) {
    int i;
    int pos;

    for (i = 0, pos = 6; i < 9; i++) {
        if (((D_800A9CE4 >> i) & 1) != 0) {
            func_8006B51C(pos, 1, 0x7FA4);
        } else {
            func_8006B51C(pos, 1, 0x7F64);
        }
        pos++;
    }
}
