#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800940A4(void) {
    int i;
    u_short *entry;

    /* Fixed non-linked 0x801F267C halfword table (see include/ram.h).
     * i is cleared before the pointer load; the other order swaps the first
     * instruction with the lui/ori pair. */
    i = 0;
    entry = D_801F267C;
    for (; i < 0x17F; i++) {
        u_short value;

        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
        entry++;
    }
}

int func_800940E8(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A88;
    state = D_800DC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800773A4(0x18, 2, 1);
            break;
        case 2:
            func_800773A4(0x18, 4, 1);
            break;
        }
        result++;
    }
    return result;
}
