#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80082B44(u_char arg0, u_char arg1, u_short arg2) {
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
        func_800844A4(arg2 & 0x1FF, 1);
    }
}
