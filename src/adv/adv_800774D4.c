#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800773F0(void) {
    if (func_80069414((AdvUnk10 *)&D_800BD100->unk_1F0) != 0) {
        func_8006766C(1, 0x42, (short)(D_800BD100->unk_1F0 * 56 + 0x60), 0x24);
    }
    if (func_8009019C(1) != 0) {
        func_8007C034(D_800DE590, 0x20, 6, 0x28);
        func_80067834(1, 0);
        D_800B2DD2++;
    } else if (func_80090218(1) != 0 || D_800BCFE4 != 0) {
        D_800B2DD2 = 0;
    }
}

void func_800774D4(void) {
    if (func_80090218(1) != 0 || D_800BCFE4 != 0) {
        func_80069310(D_800DE590, 0, 0x28, 6, 0x28);
        func_80067834(1, 1);
        D_800B2DD2--;
    }
}
