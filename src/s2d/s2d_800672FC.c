#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800672FC(u_char arg0, u_char arg1) {
    /* Fixed non-linked 0x800FC114 record table (see include/ram.h). */
    D_800FC114[arg0].unk_24 = arg1;
}

void func_80067324(u_char arg0, u_char arg1) {
    RamUnk44 *entry;

    /* Fixed non-linked 0x800FC10C work RAM (see include/ram.h). */
    entry = &D_800FC10C[arg0];
    if (arg1 != 0) {
        entry->flags |= 0x1000;
    } else {
        entry->flags &= ~0x1000;
    }
}
