#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B1FE8(u_char bit) {
    u_char *byte;
    u_char value;

    /* Fixed non-linked 0x801F2A68 shared RAM bitset (see include/ram.h). */
    byte = &D_801F2A68[bit >> 3];
    value = *byte;
    value |= 1 << (bit & 7);
    *byte = value;
}

short func_800B2018(void) {
    int i;

    /* Fixed non-linked 0x801F2574 byte table (see include/ram.h). */
    for (i = 15; i >= 0; i--) {
        if (D_801F2574[i] != 0xFF) {
            return i;
        }
    }
    return -1;
}
