#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_8007FC78(void) {
    switch (D_800BD144) {
    case 0:
    case 2:
        if (D_801F5358[0] == 0) {
            break;
        }
    case 1:
    case 5:
    case 6:
        func_8001BE58(D_801F537C[0]);
        func_80018C38(0, 0);
        break;
    }
}

void func_8007FCEC(void) {
    /* 0x801F5358 and 0x801F537C are fixed non-linked shorts (see include/ram.h). */
    if (D_801F5358[0] != 0) {
        func_8001DF4C(D_801F537C[0], 0x7F, 0x20);
    }
}

void func_8007FD24(void) {
    switch (D_801F29B8) {
    case 0x10:
    case 0x230:
    case 0x26B:
    case 0x26C:
    case 0x2B9:
    case 0x2C3:
    case 0x2CE:
    case 0x309:
        func_80083740(0x12C);
        break;
    }
}
