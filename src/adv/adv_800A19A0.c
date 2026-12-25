#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800A19A0(void) {
    int i;

    /* Fixed non-linked 0x801F2574 shared RAM table (see include/ram.h). */
    for (i = 0; i < 16; i++) {
        if (D_801F2574[i] == 0xFF) {
            return i;
        }
    }
    return -1;
}

void func_800A19E0(void) {
    u_char *table;
    u_char i;
    u_char j;

    /* Fixed non-linked 0x801F2574 byte table (see include/ram.h). */
    table = D_801F2574;
    for (i = 0; i < 16; i++) {
        if (table[i] == 0xFF) {
            for (j = i + 1; j < 16; j++) {
                if (table[j] != 0xFF) {
                    table[i] = table[j];
                    table[j] = 0xFF;
                    break;
                }
            }
        }
    }
}
