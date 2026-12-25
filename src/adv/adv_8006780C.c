#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006780C(u_char arg0, u_char arg1) {
    /* Fixed actor table outside ADV.BIN linked sections (see include/ram.h). */
    D_800DC10C[arg0].unk_2C = arg1;
}

void func_80067834(u_char arg0, u_char arg1) {
    RamUnk44 *record;

    /* Fixed actor table outside ADV.BIN linked sections (see include/ram.h). */
    record = &D_800DC10C[arg0];
    if (arg1 != 0) {
        record->flags |= 0x1000;
    } else {
        record->flags &= ~0x1000;
    }
}
