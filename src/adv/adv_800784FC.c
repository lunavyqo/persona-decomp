#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_80078478(short arg0) {
    AdvUnk60 *slot;
    int i;

    /* Fixed non-linked 0x801F256C / 0x801F1BCC work RAM (see include/ram.h). */
    slot = &D_801F1BCC[D_801F256C[arg0]];
    if (slot->unk_5E != 0) {
        return 0xFF;
    }
    for (i = 2; i >= 0; i--) {
        if (slot->unk_58[i] != 0xFF) {
            return i;
        }
    }
    return 0xFF;
}

u_char func_800784FC(short arg0) {
    RamUnk1DAC *entry;
    int i;

    /* Fixed non-linked 0x801F1DAC work RAM (see include/ram.h). */
    entry = &D_801F1DAC[arg0];
    for (i = 6; i >= 0; i--) {
        if (entry->unk_2D[i] != 0) {
            return i;
        }
    }
    return 0xFF;
}

void func_80078540(short arg0) {
    do {
        if (arg0 != 0) {
            func_80068018();
        }
        func_8007E790();
    } while (D_800DC004 == 0);
    if (arg0 != 0) {
        func_80068018();
    }
    func_8007E790();
}

void func_800785B8(short *arg0) {
    int i;
    short *p;
    int val;

    i = 11;
    p = arg0 + 11;
    val = 0x56;
    do {
        *p = val;
        p -= 1;
        val -= 1;
    } while (--i >= 0);
}

void func_800785E0(short *arg0) {
    int i;
    short *p;
    int val;

    i = 9;
    p = arg0 + 9;
    val = 0x56;
    do {
        *p = val;
        p -= 1;
        val -= 1;
    } while (--i >= 0);
}
