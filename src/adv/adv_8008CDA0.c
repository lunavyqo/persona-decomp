#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008CDA0(void) {
    u_long *prev_slot;
    u_long *btn;
    u_long cur;
    u_long prev;

    /* Fixed non-linked pad words at 0x800DC000/4/8 (see include/ram.h). */
    prev_slot = &D_800DC008;
    btn = &D_800DC000;
    *prev_slot = *btn;
    cur = func_80025600(1);
    prev = *prev_slot;
    *btn = cur;
    prev &= cur;
    D_800DC004 = prev ^ cur;
}

void func_8008CE00(short arg0, short arg1) {
    D_800DC010 = 2;
    while (func_8008CF10(arg0, arg1) == 0) {
        func_800676FC(arg0, arg1);
        func_8007E790();
    }
    func_800676FC(arg0, arg1);
    func_8007E790();
    D_800DC010 = 0;
}
