#include "types.h"
#include "casino.h"

void func_80082D50(void) {
    short *slot;

    slot = &D_800A9C6C;
    func_8001D964(*slot);
    func_8001D304(*slot, 1, 1);
    D_800B20E7 = 118;
    D_800AA278 = 122;
    D_800AAC78 = -1;
}
