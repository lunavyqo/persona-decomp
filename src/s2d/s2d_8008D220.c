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

void func_8008D274(void) {
    int step;
    int value;
    int next;
    u_short bits;
    u_char *byte;

    if (func_8008F6F8(0) & 0x20) {
        step = 5;
    } else {
        step = 1;
    }
    if (func_8008F6F8(2) & 0x2000) {
        value = D_800A61A8 + step;
        if (value > 0x200) {
            value = 0x200;
        }
        D_800A61A8 = value;
    }
    if (func_8008F6F8(2) & 0x8000) {
        next = D_800A61A8 - step;
        if (next < 0) {
            next = 0;
        }
        D_800A61A8 = next;
    }
    if (func_8008F6F8(1) & 0x80) {
        bits = (u_short)D_800A61A8;
        /* Fixed non-linked 0x801F29C8 bit table (see include/ram.h). */
        byte = &D_801F29C8[(short)bits >> 3];
        *byte ^= 1 << (bits & 7);
    }
}
