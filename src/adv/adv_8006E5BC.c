#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006E5BC(void) {
    if (func_8006E6B4(1) != 0) {
        return;
    }
    D_800B2DD2 = 10;
    /* A while loop hoists the jump table into a saved register. */
loop:
    func_8007E790();
    if (D_800BCFE4 == 0 && (D_800DC004 & D_801F2A94) != 0) {
        D_800BCFE4 = 1;
        func_800679B4(0x18, 0, 1);
    }
    switch (D_800B2DD2) {
    case 0:
        return;
    case 10:
        func_80071AE8();
        goto loop;
    case 11:
        func_80071E54();
        goto loop;
    case 12:
        func_80072104();
        goto loop;
    case 13:
        func_800722F4();
        goto loop;
    default:
        goto loop;
    }
}
