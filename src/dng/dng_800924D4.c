#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800924D4(u_char arg0, u_char arg1, u_short arg2) {
    AdvUnk60 *slot;

    slot = &D_801F1BCC[arg0];
    switch (arg1) {
    case 0:
        slot->unk_20 = arg2;
        break;
    case 1:
        slot->unk_22 = arg2;
        break;
    case 2:
        slot->unk_24 = arg2;
        break;
    case 3:
        slot->unk_26 = arg2;
        break;
    case 4:
        slot->unk_28 = arg2;
        break;
    case 5:
        slot->unk_2A = arg2;
        break;
    case 6:
        slot->unk_2C = arg2;
        break;
    }
    if ((arg2 & 0x1FF) != 0) {
        func_80093E28(arg2 & 0x1FF, 1);
    }
}

void func_80092578(u_char arg0, u_char arg1) {
    AdvUnk60 *slot;
    u_short value;

    slot = &D_801F1BCC[arg0];
    switch (arg1) {
    case 0:
        value = slot->unk_20;
        slot->unk_20 = 0;
        break;
    case 1:
        value = slot->unk_22;
        slot->unk_22 = 0;
        break;
    case 2:
        value = slot->unk_24;
        slot->unk_24 = 0;
        break;
    case 3:
        value = slot->unk_26;
        slot->unk_26 = 0;
        break;
    case 4:
        value = slot->unk_28;
        slot->unk_28 = 0;
        break;
    case 5:
        value = slot->unk_2A;
        slot->unk_2A = 0;
        break;
    case 6:
        value = slot->unk_2C;
        slot->unk_2C = 0;
        break;
    }
    if ((value & 0x1FF) != 0) {
        func_80093D58(value & 0x1FF, 1);
    }
}
