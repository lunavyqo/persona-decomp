#include "types.h"
#include "s2d.h"

void func_8008FBD0(void) {
    int *base;

    base = &D_800B2C5C;
    *base = 100;
    D_800B2C60 = 100;
    D_800B2C64 = 100;
    D_800B2C68 = 0xFF;
    D_800B2C69 = 0xFF;
    D_800B2C6A = 0xFF;
    func_800340E4(0, base);
    func_800348B4(0x555, 0x555, 0x555);
    func_800346A8(0);
}
