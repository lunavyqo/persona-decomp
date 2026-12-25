#include "types.h"
#include "btlp.h"

void func_8006DBD0(void) {
}

void func_8006DBD8(void) {
    BtlpSlot *slot;
    BtlUnk8 **table;
    int i;

    slot = D_8005F1D4;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->unk_3E != 0) {
            if ((D_800EB374[D_800EB278].unk_00 >> i) & 1) {
                table = (BtlUnk8 **)slot->unk_60->unk_04;
                func_80082798(slot->unk_60, table[D_800E5A7C[slot->unk_3E].unk_04]);
            }
        }
    }
    for (i = 0; i < 10; i++) {
        func_8001D98C(D_800F7F10[3], i);
    }
    D_800CD5AC = 0;
    D_800EB27C = func_8006DD08(D_800EB374[D_800EB278].unk_00);
    func_8006D718();
    func_8007761C();
}
