#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80090E8C(void) {
    u_long *prev_pad;
    u_long *cur_pad;
    u_long cur;
    u_long prev;

    /* Fixed non-linked pad words at 0x800DC000 (see include/ram.h). */
    prev_pad = &D_800DC008;
    cur_pad = &D_800DC000;
    *prev_pad = *cur_pad;
    cur = func_80025600(1);
    prev = *prev_pad;
    *cur_pad = cur;
    prev &= cur;
    D_800DC004 = prev ^ cur;
}

void func_80090EEC(short arg0, short arg1) {
    D_800DC010 = 2;
    while (func_80090FFC(arg0, arg1) == 0) {
        func_800770EC(arg0, arg1);
        func_8008CC94();
    }
    func_800770EC(arg0, arg1);
    func_8008CC94();
    D_800DC010 = 0;
}
