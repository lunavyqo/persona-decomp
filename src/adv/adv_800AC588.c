#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AC588(short arg0) {
    func_800693F4(&D_800BD018, 1, 0, func_800AC5D0(arg0), 0x50);
}

short func_800AC5D0(short arg0) {
    /* Fixed non-linked 0x800EAE4C table (see include/ram.h). */
    return D_800EAE4C[arg0] >> 9;
}

void func_800AC5EC(u_int amount) {
    u_int value;

    /* Fixed non-linked 0x801F2674 shared RAM (see include/ram.h). */
    value = D_801F2674;
    value = value + amount;
    D_801F2674 = value;
    if (value > 999999999) {
        D_801F2674 = 999999999;
    }
}

void func_800AC620(int arg0) {
    /* Fixed non-linked 0x801F2674 counter (see include/ram.h). */
    D_801F2674 -= arg0;
}

void func_800AC63C(int arg0) {
    /* Fixed non-linked 0x801F2678 counter (see include/ram.h). */
    D_801F2678 -= arg0;
}
