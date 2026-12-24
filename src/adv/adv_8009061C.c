#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800905C4(void) {
    int i;

    for (i = 0; i < 0x50; i++) {
        D_800F1D80[i] = ((i / 10) & 1) * 2 + (i & 1) + 1;
    }
}

void func_8009061C(AdvPair8 *entry, u_char count) {
    for (; count != 0; count--) {
        entry->unk_00 = 0xFF;
        entry->unk_01 = 0xFF;
        entry++;
    }
}
