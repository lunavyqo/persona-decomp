#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800814EC(void) {
    u_long cur;
    u_long prev;

    /* 0x800FC000/004/008 are fixed RAM (lui+ori, not relocs). Extra temp:
     * (D_800FC008 & cur) ^ cur emits and $v1, $v0, $v1; prev &= cur matches retail
     * and $v1, $v1, $v0. */
    D_800FC008 = D_800FC000;
    cur = func_80025600(1);
    D_800FC000 = cur;
    prev = D_800FC008;
    prev &= cur;
    D_800FC004 = prev ^ cur;
}

void func_8008154C(short arg0, short arg1) {
    D_800FC010 = 2;
    while (func_8008165C(arg0, arg1) == 0) {
        func_800671EC(arg0, arg1);
        func_8007D248();
    }
    func_800671EC(arg0, arg1);
    func_8007D248();
    D_800FC010 = 0;
}
