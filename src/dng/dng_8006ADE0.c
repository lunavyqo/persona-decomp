#include "types.h"
#include "dng.h"

int func_8006ADE0(void) {
    DngState *base;
    u_char col;
    u_char row;
    u_char id;

    base = D_800A1B7C;
    col = base->unk_15A4;
    if (col >= 24) {
        return 1;
    }
    row = base->unk_15A6;
    if (row >= 24) {
        return 1;
    }
    if (D_800A10D4 != 0) {
        return 0;
    }
    id = D_800A1140[row][col];
    /* `||`, not a nested if. Separate returns turn the bit test into srl. */
    if (id == 0 || (D_800A1138[id].unk_0A & 0x8000) != 0) {
        return 1;
    }
    return 0;
}
