#include "types.h"
#include "casino.h"

void func_8006ACE4(short arg0, short arg1, u_short *arg2) {
    int i;

    for (i = 0; i < arg1; i++) {
        u_short *row;

        /* Byte offset first keeps the index calculation ahead of the base load. */
        row = (u_short *)((i + arg0) * sizeof(u_short) + (u_int)D_800B1750);
        *row = arg2[i];
    }
}
