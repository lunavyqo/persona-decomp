#include "types.h"
#include "dng.h"
#include "ram.h"

void func_80091D08(void) {
    u_char *table;
    u_char i;
    u_char slot;

    /* Fixed 25-byte table at 0x800EB34C, outside DNG.BIN (see include/ram.h).
     * A local base is required: D_800EB34C[i] folds into lbu+offset. */
    table = D_800EB34C;
    for (i = 0; i < 25; i++) {
        if (table[i] != 0xFF && D_800A1154 < table[i]) {
            table[i] = 0xFF;
        }
    }
    for (i = 0; i <= D_800A1154; i++) {
        if ((u_char)func_80091F60(i) == 0xFF) {
            slot = 0;
            while (func_80092060(slot) == 0) {
                slot++;
            }
            table[slot] = i;
        }
    }
}

void func_80091DF4(void) {
    func_80091D08();
    func_80091EFC();
    func_800921B8();
    func_800926EC();
}

void func_80091E2C(u_char arg0) {
    u_char *table;
    u_char i;

    /* Fixed non-linked 0x800EB380 byte table (see include/ram.h). */
    table = D_800EB380;
    for (i = 0; i < 5; i++) {
        table[i] = func_80091FA8(i, arg0);
    }
    func_800921B8();
}
