#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800774D4(void) {
    if (func_80090218(1) != 0 || D_800BCFE4 != 0) {
        func_80069310(D_800DE590, 0, 0x28, 6, 0x28);
        func_80067834(1, 1);
        D_800B2DD2--;
    }
}
