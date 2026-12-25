#include "types.h"
#include "adv.h"

void func_80076AF4(void) {
    if (func_80069414(&D_800BD100->unk_3C0) != 0 || func_80069414(&D_800BD100->unk_3D0[0]) != 0) {
        func_8006766C(1, 0x42, (short)(D_800BD100->unk_3D0[0].unk_00 * 88 + 0x50),
                      (short)(D_800BD100->unk_3C0.unk_00 * 12 + 0x3C));
        func_80091320((u_char)(D_800BD100->unk_3C0.unk_00 * 2 + D_800BD100->unk_3D0[0].unk_00));
    }
    if (func_80090218(1) != 0 || D_800BCFE4 != 0) {
        func_80077558();
        D_800B2DD2--;
    }
}
