#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AF1D8(u_char arg0) {
    /* Fixed non-linked 0x801F256C shared RAM (see include/ram.h). */
    D_801F256C[func_800AF288(arg0)] = 0xFF;
}

void func_800AF20C(void) {
    u_char *table;
    u_char i;
    u_char j;

    /* Fixed non-linked 0x801F256C byte table (see include/ram.h). */
    table = D_801F256C;
    for (i = 0; i < 5; i++) {
        if (table[i] == 0xFF) {
            for (j = i + 1; j < 5; j++) {
                if (table[j] != 0xFF) {
                    table[i] = table[j];
                    table[j] = 0xFF;
                    break;
                }
            }
        }
    }
}
