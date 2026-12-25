#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AF19C(int arg0) {
    /* Fixed non-linked 0x801F256C byte table (see include/ram.h). */
    D_801F256C[func_800AF288(0xFF)] = arg0;
}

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

u_char func_800AF288(u_char arg0) {
    u_char i;

    /* Fixed non-linked 0x801F256C table; lui 0x801F + lbu 0x256C, no reloc. */
    for (i = 0; i < 5; i++) {
        if (D_801F256C[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
