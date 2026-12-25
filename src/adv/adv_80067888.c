#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80067888(u_char arg0, u_char arg1) {
    RamUnk44 *record;

    /* Fixed non-linked 0x800DC10C work RAM (see include/ram.h). */
    record = &D_800DC10C[arg0];
    if (arg1 != 0) {
        record->flags |= 0x40000000;
    } else {
        record->flags &= ~0x40000000;
    }
}
