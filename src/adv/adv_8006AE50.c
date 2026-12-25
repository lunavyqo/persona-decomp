#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006AE50(void) {
    switch (D_800B2DD2) {
    case 0:
        func_8006AEC0();
        D_800BD0F4 = 0x20;
        D_800B2DD2++;
        break;
    case 1:
        func_8006AFB0();
        break;
    }
}

void func_8006AEC0(void) {
    func_8009046C(0);
    func_80069310(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80069310(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_80069310(D_800F0980, 0, 0x28, 0x20, 0x28);
    func_8006737C();
    func_800693F4((AdvUnk10 *)D_800BD100, D_800BD100->unk_00, 0, 4, 0x2E);
    func_80067540(D_800B37D4, 0x2F, 0x380, 0, 0);
    func_8007CF5C();
    func_80078608();
    if (D_800BD0F4 == 0xFF) {
        func_800790E8();
    }
}
