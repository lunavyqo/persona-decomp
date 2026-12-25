#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800A70DC(void) {
    /* D_800DC004 is fixed work RAM past the ADV.BIN image (see include/ram.h). */
    func_8007E790();
    while (D_800DC004 == 0) {
        func_80068018();
        func_8007E790();
    }
    func_8007E790();
}

u_int func_800A7124(void) {
    u_int value;

    /* Fixed non-linked 0x801F2674/0x801F2678 shared RAM (see include/ram.h). */
    value = 99999999 - D_801F2678;
    if (value < D_801F2674) {
        return value;
    }
    return D_801F2674;
}

void func_800A7158(void) {
    switch (D_800BD8A0) {
    case 0:
        func_800A71A8();
        break;
    case 1:
        func_800A78D0();
        break;
    }
}
