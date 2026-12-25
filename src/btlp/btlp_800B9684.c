#include "types.h"
#include "btlp.h"

void func_800B9684(void) {
    func_800C1C0C(0);
}

void func_800B96A4(void) {
    func_800C1C0C(0);
}

void func_800B96C4(BtlpNode *arg0) {
    switch (arg0->unk_D4) {
    case 0:
        if (arg0->unk_BE == 0) {
            arg0->unk_00 &= 0x9FFFFFFF;
            arg0->unk_D4++;
        }
        break;
    case 1:
        if ((arg0->unk_00 & 0x10000000) == 0) {
            arg0->unk_BE = 0x20;
            arg0->unk_D4++;
        }
        break;
    case 2:
        arg0->unk_0C += arg0->unk_2C;
        arg0->unk_2C += D_800D1F04 < 5 ? -0x20000 : 0x20000;
        if (arg0->unk_BE == 0) {
            arg0->unk_D4++;
        }
        break;
    case 3:
        if (arg0->unk_D2 == 0x10) {
            arg0->unk_D4 = 0x80;
            arg0->unk_00 |= 0x40000000;
            func_800C178C();
            arg0->unk_B4 = 4;
        } else {
            func_80082670(arg0);
        }
        break;
    default:
        func_800C1894(arg0);
        break;
    }
}
