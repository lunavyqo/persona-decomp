#include "types.h"
#include "btlp.h"

void func_800708C8(void) {
    func_800774CC();
    while (func_8007DD88() != 8) {
        func_80081CFC();
    }
    func_8007D71C(0, 0);
    func_800807EC();
    func_800868B0(D_800EB274);
    func_8007D71C(8, 4);
    func_800807D8();
}

int func_80070944(void) {
    BtlpSlot *slot;
    int i;

    slot = D_8005F1D4;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->unk_3E != 0) {
            return 1;
        }
    }
    return 0;
}
