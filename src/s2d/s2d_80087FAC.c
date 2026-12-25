#include "types.h"
#include "s2d.h"

void func_80087EC4(short arg0) {
    func_80067030(&D_800A0A70[(-arg0) & 3], 0x24, 0x24, 0xA8, 0x3A);
    func_80067030(&D_800A0A70[(2 - arg0) & 3], 0x25, 0x24, 0xA8, 0xDA);
    func_80067030(&D_800A0A70[(3 - arg0) & 3], 0x26, 0x24, 0x28, 0x90);
    func_80067030(&D_800A0A70[(1 - arg0) & 3], 0x27, 0x24, 0x128, 0x90);
}

void func_80087FAC(short arg0, short arg1, short arg2, short arg3) {
    func_80087D20(0, arg2, arg3, arg0, &D_800BA1DC, &D_800BA1E0);
    func_80067030(&D_800A0AF0[(arg0 + arg1) & 3], 0x28, 0x10, 0, 0);
    func_80067324(0x28, 1);
}
