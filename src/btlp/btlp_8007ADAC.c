#include "types.h"
#include "btlp.h"

short func_8007ADAC(void) {
    return D_800CE998[D_800CE9AC]->unk_04;
}

void func_8007ADD8(void) {
    BtlpEntry *entry;

    entry = D_800CE998[D_800CE9AC];
    entry->unk_04 = -0x100;
    if ((func_8007BAA0() & D_800F7AC8) != 0) {
        func_80083090(1, 1);
        entry->unk_04 = entry->unk_0B;
    }
    if ((func_8007BAA0() & D_800F79E0) != 0) {
        func_80083090(1, 2);
        entry->unk_04 = -1;
    }
}
