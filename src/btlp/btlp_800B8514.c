#include "types.h"
#include "btlp.h"

void func_800B8450(BtlpNode *arg0) {
    u_short *dst;
    void (*fn)(BtlpNode *);

    if ((arg0->unk_00 & 0x40) == 0) {
        fn = D_800D2784[D_800F6E64].unk_04;
        if (fn != NULL && arg0->unk_D1 == 2) {
            fn(arg0);
        }
    } else {
        /* Halfword stores keep each global load next to its store. */
        dst = &arg0->unk_70;
        *dst = D_800CEDCC;
        dst = &arg0->unk_72;
        *dst = D_800CEDCE;
        dst = &arg0->unk_74;
        *dst = D_800CEDD0;
        if ((arg0->unk_00 & 0x10000000) == 0) {
            func_80082798(arg0, arg0->unk_60);
        }
    }
}

void func_800B8514(void) {
}

void func_800B851C(void) {
    func_800C1DE0(D_800F6E68, 0);
}

void func_800B8544(void) {
    func_800C1DE0(D_800F6E68, 0);
}
