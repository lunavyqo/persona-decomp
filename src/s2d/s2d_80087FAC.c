#include "types.h"
#include "s2d.h"

void func_80087FAC(short arg0, short arg1, short arg2, short arg3) {
    func_80087D20(0, arg2, arg3, arg0, &D_800BA1DC, &D_800BA1E0);
    func_80067030(&D_800A0AF0[(arg0 + arg1) & 3], 0x28, 0x10, 0, 0);
    func_80067324(0x28, 1);
}
