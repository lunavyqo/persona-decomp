#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80094718(void) {
    BtlUnk10 slot;

    /* D_80152400/04/08 are fixed work RAM above BTLP .data; see include/ram.h. */
    slot.unk_04 = D_80152400;
    slot.unk_00 = D_80152404;
    slot.unk_08 = D_80152408;
    slot.unk_0C = 4;
    func_80082E5C(&slot, 4, 0);
}

int func_8009476C(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    int i;
    int value;
    int other;
    int scaled;
    int roll;

    if (arg2 == 3) {
        return 1;
    }
    if (arg2 == 2) {
        return func_8004184C() & 1;
    }
    for (i = 0; i < 32; i++) {
        int bits;

        bits = (1 << arg5) & 0xC0F0;
        if (bits != 0) {
            return 1;
        }
    }
    value = ((arg1 - arg4) << 1) + 0xE5;
    value = value < 0 ? 0 : value >= 0x100 ? 0xFF : value;
    other = arg0 - arg3;
    other = other < 0 ? 0 : other >= 0x100 ? 0xFF : other;
    scaled = ((0xFF - value) / arg0) * other;
    roll = func_8004184C() & 0xFF;
    return (value + scaled) >= roll;
}
