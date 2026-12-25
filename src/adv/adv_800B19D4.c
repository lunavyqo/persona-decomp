#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800B1878(u_char arg0, u_char arg1) {
    AdvUnk60 *slot;
    int sum;
    int i;

    /* Fixed non-linked 0x801F1BCC shared RAM table (see include/ram.h). */
    slot = &D_801F1BCC[arg1];
    sum = func_80083708(0x21);
    if (sum != 0) {
        sum = 0;
        for (i = 0; i < arg0 - 1; i++) {
            sum += D_8004C998[i];
        }
        slot->unk_18 = D_8004C998[arg0 - 1];
    } else {
        for (i = 0; i < arg0 - 1; i++) {
            sum += D_8004C810[i];
        }
        slot->unk_18 = D_8004C810[arg0 - 1];
    }
    if (arg0 == 99) {
        slot->unk_18 = 0;
    }
    slot->unk_10 = sum;
}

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
