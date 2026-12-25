#include "types.h"
#include "btlp.h"

void func_800B7200(void *arg0) {
    switch (D_800D1EE8) {
    case 0x22:
        func_800B724C(arg0);
        break;
    case 0x20:
        func_800B7348(arg0);
        break;
    }
}

void func_800B724C(BtlpNode *arg0) {
    BtlUnk8 **table;

    switch (arg0->unk_D4) {
    case 0:
        table = (BtlUnk8 **)arg0->unk_04;
        func_80082798(arg0, table[arg0->unk_6C->unk_C1]);
        if (arg0->unk_6C->unk_C1 == 0x25) {
            arg0->unk_B2 = 0xAB;
            arg0->unk_6C->unk_3E = 0xAB;
            func_800B7470(arg0->unk_6C, 0xAB);
        } else {
            arg0->unk_B2 = 0xAA;
            arg0->unk_6C->unk_3E = 0xAA;
            func_800B7470(arg0->unk_6C, 0xAA);
        }
        func_80093FC4();
        arg0->unk_D4++;
        break;
    case 1:
        if ((arg0->unk_00 & 0x18000000) != 0x10000000) {
            arg0->unk_D1 = 0;
            arg0->unk_D4 = 0;
        }
        break;
    }
}
