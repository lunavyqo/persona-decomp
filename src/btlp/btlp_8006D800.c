#include "types.h"
#include "btlp.h"

void func_8006D718(void) {
    BtlpSlot *slot;
    int i;
    int color;

    slot = D_8005F1D4;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->unk_3E != 0) {
            color = 0;
            if (slot->unk_49 == 0) {
                if ((D_800EB374[D_800EB278].unk_00 >> i) & 1) {
                    if (i == D_800EB27C) {
                        color = 0x80;
                    } else {
                        color = 0x38;
                    }
                }
            }
            func_800C5D20(slot->unk_60, 0);
            func_800C5EA0(slot->unk_60, color, color, color);
            func_800C5F34(slot->unk_60, 4);
        }
    }
}

void func_8006D800(int arg0, int arg1) {
    int index;
    u_short value;

    D_800CD5AC = 1;
    if (arg1 != 0) {
        D_800CD5AC = 3;
    }
    index = D_800EB278;
    D_800CD5B2 = 0;
    value = D_800EB374[index].unk_00;
    D_800CD5AE = arg0 & 0xFF;
    D_800CD5B0 = value;
}
