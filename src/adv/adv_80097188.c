#include "types.h"
#include "adv.h"

void func_80097188(short arg0, short arg1, short arg2, short arg3) {
    func_80096EFC(0, arg2, arg3, arg0, &D_800BD0D8, &D_800BD0DC);
    func_80067540(&D_800BAAEC[((arg0 + arg1) & 3) * 16], 0x28, 0x10, 0, 0);
    func_80067834(0x28, 1);
}
