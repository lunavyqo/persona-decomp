#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008DD14(void) {
    u_char *table;
    u_char i;
    u_char slot;

    table = D_800EB34C;
    for (i = 0; i < 25; i++) {
        if (table[i] != 0xFF && D_800BD130 < table[i]) {
            table[i] = 0xFF;
        }
    }
    for (i = 0; i <= D_800BD130; i++) {
        if (func_8008DF4C(i) == 0xFF) {
            slot = 0;
            while (func_8008E04C(slot) == 0) {
                slot++;
            }
            table[slot] = i;
        }
    }
    func_8008DEE8();
    func_8008E1A4();
    func_8008E768();
}

void func_8008DE18(u_char arg0) {
    u_char *table;
    u_char i;

    /* Fixed non-linked 0x800EB380 byte table (see include/ram.h). */
    table = D_800EB380;
    for (i = 0; i < 5; i++) {
        table[i] = func_8008DF94(i, arg0);
    }
    func_8008E1A4();
}

int func_8008DE94(u_char arg0, u_char arg1) {
    u_char i;
    u_char *table;

    /* Fixed non-linked 0x800EB380 work RAM (see include/ram.h). */
    table = D_800EB380;
    for (i = 0; i < 5; i++) {
        if (table[i] == arg1 && i != arg0) {
            return i;
        }
    }
    return 0xFF;
}
