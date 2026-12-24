#include "types.h"
#include "casino.h"

void func_80077C10(void) {
    short *slot;

    func_800798C8();
    if (D_800B2154 != 0xFF) {
        slot = &D_800A9C6C;
        func_8001D964(*slot);
        func_8001D304(*slot, 1, 1);
        D_800A9CF4 = 0x36;
        D_800AAC78 = -1;
    }
}
