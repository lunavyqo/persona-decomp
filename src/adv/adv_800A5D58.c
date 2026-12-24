#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800A5D0C(void) {
    u_char *table;
    u_char i;
    u_char count;

    /* Fixed non-linked 0x801F2574 byte table (see include/ram.h). */
    table = D_801F2574;
    i = 0;
    count = 0;
    do {
        if (table[i] != 0xFF) {
            count++;
        }
        i++;
    } while (i < 16);
    return count;
}

int func_800A5D58(short arg0) {
    /* Fixed non-linked 0x801F1DD8 work RAM (see include/ram.h). */
    return D_801F1DD8[arg0 * 64] >= 8;
}
