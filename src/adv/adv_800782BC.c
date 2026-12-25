#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800782BC(void) {
    u_char *slots;
    u_char val;
    int i;
    int j;

    slots = D_801F297C;
    for (i = 0; i < 12; i++) {
        if (slots[i] == 0) {
            for (j = i + 1; j < 12; j++) {
                val = slots[j];
                if (val != 0) {
                    slots[i] = val;
                    slots[j] = 0;
                    break;
                }
            }
        }
    }
    for (i = 11; i >= 0; i--) {
        if (slots[i] != 0) {
            return i;
        }
    }
    return -1;
}

void func_80078370(void) {
    /* D_800DC004 is fixed work RAM past the ADV.BIN image (see include/ram.h). */
    func_80067D54(D_800B2E38, 0);
    D_800B9A98 = 0x38;
    D_800B9A9A = 0x7A;
    D_800B9A9C = 0xF0;
    D_800B9A9E = 0x10;
    D_800BD9FC |= 0x10;
    func_80067540(D_800B3504, 0x2E, 0x24, 0x36, 0x78);
    func_800673B4(1);
    func_800673B4(2);
    func_800673B4(3);
    func_800673B4(8);
    func_800673B4(9);
    func_800673B4(10);
    func_800673B4(11);
    func_800673B4(12);
    func_800673B4(13);
    func_8007E790();
    while (D_800DC004 == 0) {
        func_80068018();
        func_8007E790();
    }
    func_8007E790();
}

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
