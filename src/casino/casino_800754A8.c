#include "types.h"
#include "casino.h"

void func_800754A8(void) {
    if (D_8009AF3C == 0) {
        func_8006D9D8(&D_8009AF2C);
    }
    if (D_800AAC78 == 4) {
        func_8006CBD0(&D_8009796C, 0x10, 0, -0x800, 0, 0, -0x40, 0, 0, 0, 0);
        func_8006CBD0(&D_80097A68, 0x20, 0, -0x800, 0, 0, -0x40, 0, 0, 0, 0);
    }
    if (D_800AAC78 == 0x24) {
        func_8006E668(&D_800A9C64, 0x13A45C, D_800B1248);
    }
    if (D_800AAC78 >= 0x79) {
        D_800A9CF4 = 0x3A;
        D_800AAC78 = -1;
    }
}
