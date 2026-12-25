#include "types.h"
#include "btlp.h"

int func_80079190(BtlpEntry *arg0) {
    func_8007BAD0(0);
    arg0->unk_3C -= arg0->unk_3C / 3;
    if (arg0->unk_3C >= 0x41) {
        return 1;
    }
    arg0->unk_38 -= arg0->unk_38 / 3;
    arg0->unk_3C = 0x40;
    if (arg0->unk_38 >= 5) {
        return 1;
    }
    arg0->unk_38 = 0;
    arg0->unk_3C = 0;
    arg0->unk_40 = 0x1000;
    arg0->unk_0A = 0;
    return 0;
}

int func_80079240(BtlpEntry *arg0) {
    arg0->unk_38 -= 0xC8;
    arg0->unk_3C -= 0xC8;
    if (arg0->unk_38 < 0) {
        arg0->unk_38 = 0;
        arg0->unk_3C = 0;
        arg0->unk_40 = 0x1000;
        arg0->unk_0A = 0;
    }
    return 1;
}
