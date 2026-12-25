#include "types.h"
#include "ram.h"
#include "dng.h"

u_char func_80086FE8(short arg0) {
    RamUnk1DAC *entry;
    int i;

    /* Fixed non-linked 0x801F1DAC record table (see include/ram.h). */
    entry = &D_801F1DAC[arg0];
    for (i = 6; i >= 0; i--) {
        if (entry->unk_2D[i] != 0) {
            return i;
        }
    }
    return 0xFF;
}

void func_8008702C(short arg0) {
    do {
        if (arg0 != 0) {
            func_8007798C();
        }
        func_8008CC94();
    } while (D_800DC004 == 0);
    if (arg0 != 0) {
        func_8007798C();
    }
    func_8008CC94();
}
