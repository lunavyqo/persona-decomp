#include "types.h"
#include "btlp.h"

int func_800790AC(BtlpEntry *arg0) {
    arg0->unk_38 = 0x1000;
    arg0->unk_3C += 0x300;
    if (arg0->unk_3C >= 0x1000) {
        arg0->unk_38 = 0x1000;
        arg0->unk_3C = 0x1000;
        arg0->unk_40 = 0x1000;
        arg0->unk_0A = 0xF0;
    }
    return 1;
}

int func_800790E8(BtlpEntry *arg0) {
    arg0->unk_38 = 0x1000;
    arg0->unk_3C -= 0xC8;
    if (arg0->unk_3C < 0) {
        arg0->unk_38 = 0;
        arg0->unk_3C = 0;
        arg0->unk_40 = 0;
        arg0->unk_0A = 0;
        return 0;
    }
    return 1;
}

int func_80079124(BtlpEntry *arg0) {
    arg0->unk_38 = 0x1000;
    arg0->unk_3C = 0x1000;
    arg0->unk_40 = 0x1000;
    arg0->unk_0A &= 0xF0;
    func_8007BAD0(1);
    return 1;
}

int func_80079160(BtlpEntry *arg0) {
    arg0->unk_38 = 0;
    arg0->unk_3C = 0;
    arg0->unk_40 = 0;
    arg0->unk_0A = 0;
    func_8007BAD0(0);
    return 0;
}
