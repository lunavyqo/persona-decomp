#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8006D7A0(void) {
    if (func_8006D898(1) != 0) {
        return;
    }
    D_8009E66E = 10;
    /* while (1) here makes -O2 keep the jump-table base in a saved register. */
loop:
    func_8007D248();
    if (D_800BA178 == 0 && (D_800FC004 & D_801F2A94) != 0) {
        D_800BA178 = 1;
        func_800674A4(0x18, 0, 1);
    }
    switch (D_8009E66E) {
    case 0:
        return;
    case 10:
        func_80070C5C();
        break;
    case 11:
        func_80070FC8();
        break;
    case 12:
        func_80071278();
        break;
    case 13:
        func_80071468();
        break;
    }
    goto loop;
}
