#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AADB4(void) {
    int row;

    row = (u_short)D_800BD114 + D_800BD100->unk_100;
    func_80069310(D_800EF580 + 23, 0, 3, 0x10, 0x28);
    func_800692D0(D_800BDA78, D_800EF580 + (short)row * 40 + 25, 0xC0,
                  func_80067C64(D_800BD018.unk_00, D_800BDA78, 2));
    D_800EF580[(short)row * 40 + 23] = 0xCE;
    D_800F0980[13 * 40 + 8] = 0xCE;
}
