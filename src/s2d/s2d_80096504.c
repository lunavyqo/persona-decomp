#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_80096498(u_char *arg0, short arg1) {
    short pos[2];
    u_char *base;
    u_short cell;

    func_800963D8(arg0, arg1, pos);
    /* Fixed non-linked 0x80122000 work RAM (see include/ram.h). */
    base = (u_char *)D_80122000;
    cell = *(u_short *)(base + (*(int *)base + pos[1] * 400 + pos[0] * 2));
    /* (cell & 0x800) != 0 compiles to srl/andi; retail is andi then sltu. */
    if (cell & 0x800) {
        return 1;
    }
    return 0;
}

int func_80096504(u_short arg0, u_short arg1) {
    int i;

    /* Key bytes of each 36-byte record, one byte apart. */
    for (i = 0; i < 96; i++) {
        if (D_800B2D9C[i].unk_00 == arg0 && D_800B2D9D[i].unk_00 == arg1) {
            return i;
        }
    }
    return -1;
}
