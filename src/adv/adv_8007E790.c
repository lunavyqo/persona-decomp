#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007E688(void) {
    D_800B9ABC = 0xD8;
    D_800B9ABE = 0x98;
    D_800B9AC0 = 0x60;
    D_800B9AC2 = 0x24;
    D_800BD0D2 = 0x3E;
    D_800BD9FC |= 0x20;

    func_80069310(D_800BD838, 0, 12, 4, 12);
    func_80069228(D_800B2E00, D_800BD838, 0x368, 5);
    func_80069228(D_800B2E00, D_800BD838 + 24, 0x364, 4);

    D_800BD852 = 0x363;
    func_800692D0(D_800BDA78, D_800BD838 + 22, 0xC0,
                  (u_short)func_80067C64(D_801F2674, D_800BDA78, 9));
}

void func_8007E790(void) {
    func_8007E7B8();
    func_8008C9F4();
}
