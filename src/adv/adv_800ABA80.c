#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800ABA80(void) {
    u_char count;

    func_80069310(D_800F0980 + 29, 0, 9, 1, 0x28);
    count = func_80067C64(D_801F2674, D_800BDA78, 9);
    func_800692D0(D_800BDA78, D_800F0980 + 37, 0xC0, count);
}
