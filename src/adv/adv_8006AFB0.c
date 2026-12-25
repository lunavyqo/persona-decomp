#include "types.h"
#include "adv.h"

void func_8006AFB0(void) {
    if (func_80069414((AdvUnk10 *)D_800BD100) != 0) {
        func_8007A72C(0);
        D_800BD0F4 = 0;
    }
    if (func_8009019C(2) != 0) {
        D_800B2DD2 = 0;
        D_800BD0F4 = 0x1F;
        D_800B2DD0 = D_800BD100->unk_00 + 1;
    } else if (func_80090218(2) != 0 || D_800BCFE4 != 0) {
        D_800B2DD0 = 0xFF;
    }
    func_8007E594();
}
