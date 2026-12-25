#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008D1B0(int arg0) {
    S2dUShort3 a;
    S2dUShort3 b;

    a = D_800665DC;
    b = D_800665E4;
    D_800B2B24 = a.values[arg0];
    D_800B2B28 = b.values[arg0];
}

int func_8008D220(void) {
    short x;
    short y;
    u_char *base;
    u_short cell;

    /* Fixed non-linked 0x80122000 work RAM (see include/ram.h). */
    x = D_800BACB0;
    y = D_800BACB4;
    base = (u_char *)D_80122000;
    cell = *(u_short *)(base + (*(int *)base + y * 400 + x * 2));
    /* if/else instead of (cell & 0x400) != 0. That compare compiles to
     * srl/andi; retail is andi 0x400 then sltu in the jr delay slot. */
    if (cell & 0x400) {
        return 1;
    }
    return 0;
}
