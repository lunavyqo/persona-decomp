#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80084720(void) {
    u_short *entry;
    u_short value;
    int i;

    /* Fixed non-linked 0x801F267C shared RAM table (see include/ram.h). */
    for (i = 0, entry = D_801F267C; i < 383; i++, entry++) {
        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
    }
}

int func_80084764(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A88;
    state = D_800FC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800674A4(0x18, 2, 1);
            break;
        case 2:
            func_800674A4(0x18, 4, 1);
            break;
        }
        result++;
    }
    return result;
}

int func_800847E0(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A8C;
    state = D_800FC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800674A4(0x18, 0, 1);
            break;
        case 2:
            func_800674A4(0x18, 5, 1);
            break;
        }
        result++;
    }
    return result;
}
