#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80082BE8(u_char arg0, u_char arg1, u_short arg2) {
    AdvUnk60 *slot;

    slot = &D_801F1BCC[arg0];
    switch (arg1) {
    case 0:
        arg2 = slot->unk_20;
        slot->unk_20 = 0;
        break;
    case 1:
        arg2 = slot->unk_22;
        slot->unk_22 = 0;
        break;
    case 2:
        arg2 = slot->unk_24;
        slot->unk_24 = 0;
        break;
    case 3:
        arg2 = slot->unk_26;
        slot->unk_26 = 0;
        break;
    case 4:
        arg2 = slot->unk_28;
        slot->unk_28 = 0;
        break;
    case 5:
        arg2 = slot->unk_2A;
        slot->unk_2A = 0;
        break;
    case 6:
        arg2 = slot->unk_2C;
        slot->unk_2C = 0;
        break;
    }
    if ((arg2 & 0x1FF) != 0) {
        func_800843D4(arg2 & 0x1FF, 1);
    }
}

int func_80082CA8(u_char arg0, u_char arg1, u_short arg2, u_short arg3) {
    AdvUnk60 *slot;
    u_short value;
    int result;

    slot = &D_801F1BCC[arg0];
    result = 1;
    switch (arg1) {
    case 0:
        value = slot->unk_20;
        break;
    case 1:
        value = slot->unk_22;
        break;
    case 2:
        value = slot->unk_24;
        break;
    case 3:
        value = slot->unk_26;
        break;
    case 4:
        value = slot->unk_28;
        break;
    case 5:
        value = slot->unk_2A;
        break;
    case 6:
        value = slot->unk_2C;
        break;
    default:
        value = arg3;
        break;
    }
    if ((value & 0x1FF) == (arg2 & 0x1FF)) {
        result = 0;
    }
    return result;
}

void func_80082D5C(void) {
    AdvUnk60 *slots;
    int i;

    slots = D_801F1BCC;
    for (i = 0; i <= D_800BA228; i++) {
        func_80082DEC(i, slots[D_801F256C[i]].unk_3E - 1);
    }
}
