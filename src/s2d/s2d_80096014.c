#include "types.h"
#include "s2d.h"

void func_80095FA4(short arg0, short arg1, int arg2) {
    u_char *cell;
    u_char *bytes;
    u_char *base;
    int index;

    index = arg1 * 100;
    base = D_800B3B20;
    bytes = base + index;
    index = arg0 / 2;
    cell = bytes + index;
    if (index == 0) {
        cell[0] = arg2 | (cell[0] & 0xF0);
    } else {
        cell[0] = (cell[0] & 0x0F) | (arg2 << 4);
    }
}

u_char func_80096014(short arg0, short arg1) {
    u_char *bytes;
    u_char *base;
    int index;

    index = arg1 * 100;
    /* The separate base temporary preserves CC1PSX's addu operand order. */
    base = D_800B3B20;
    bytes = base + index;
    index = arg0 / 2;
    bytes += index;
    if (index == 0) {
        return bytes[0] & 0xF;
    }
    return bytes[0] >> 4;
}
