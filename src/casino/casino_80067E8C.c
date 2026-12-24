#include "types.h"
#include "ram.h"
#include "casino.h"

void func_80067E8C(void) {
    u_short *entry;
    u_short value;

    /* Fixed non-linked 0x801F267C halfword table (see include/ram.h). */
    entry = &D_801F267C[(short)func_80067F1C(0x23)];
    D_800A9B9C = entry;
    value = *entry;
    if ((value & 0x1FF) == 0x23) {
        D_800A9D74 = value >> 9;
    } else {
        D_800B20DC = 0;
        D_800A9D74 = 0;
        *entry = 0;
        *D_800A9B9C |= 0x23;
    }
}
