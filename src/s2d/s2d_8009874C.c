#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009874C(void) {
    switch (*D_801F15D4) {
    case 0:
    case 1:
    case 2:
        break;
    case 4:
        func_80098380(&D_800B2240[D_800B2CD4]);
        break;
    case 3:
    case 5:
    case 6:
        func_80097FAC(&D_800B2240[D_800B2CD4]);
        break;
    }
    D_800A6B20++;
}
