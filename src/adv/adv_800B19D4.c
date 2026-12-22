#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800B198C(u_char id) {
    u_char i;

    for (i = 0; i < 31; i++) {
        if (D_801F1DAC[i].unk_18 == id) {
            return i;
        }
    }
    return -1;
}

u_char func_800B19D4(u_char arg0, u_char arg1) {
    AdvUnk60 *slot;
    u_char i;

    /* Fixed non-linked 0x801F1BCC shared RAM table (see include/ram.h). */
    slot = &D_801F1BCC[arg0];
    for (i = 0; i < 3; i++) {
        if (slot->unk_58[i] == arg1) {
            return i;
        }
    }
    return 0xFF;
}

short func_800B1A30(void) {
    u_char i;

    for (i = 0; i < 31; i++) {
        if (D_801F1DAC[i].unk_18 == 0) {
            return i;
        }
    }
    return -1;
}
