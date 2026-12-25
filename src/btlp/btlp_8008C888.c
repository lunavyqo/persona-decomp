#include "types.h"
#include "btlp.h"

void func_8008C888(BtlpNode *arg0) {
    if (arg0->unk_00 & 0x2000) {
        func_800C166C(arg0);
    } else {
        func_800B8450(arg0);
    }
}

void func_8008C8CC(UnkBtlp *arg0) {
    void (*fn)(UnkBtlp *);
    int pos;

    fn = D_800CF3D0[arg0->unk_D1];
    if (fn != NULL) {
        fn(arg0);
    } else {
        arg0->unk_D4 = 0;
    }
    pos = arg0->unk_20;
    pos += D_800CF390[(arg0->unk_BA & 0x3C) >> 2] << 16;
    arg0->unk_10 = pos;
    if (arg0->unk_D1 != 4 && (arg0->unk_00 & 0x400) == 0) {
        if (arg0->unk_C0.packed == (0x00800000 | 0x80) && arg0->unk_C4 == 0x80) {
            arg0->unk_C6 = 0x40;
            arg0->unk_C8 = 0x40;
            arg0->unk_CA = 0x40;
        } else if (arg0->unk_C0.packed == (0x00400000 | 0x40) && arg0->unk_C4 == 0x40) {
            arg0->unk_C6 = 0x80;
            arg0->unk_C8 = 0x80;
            arg0->unk_CA = 0x80;
        }
    }
}
