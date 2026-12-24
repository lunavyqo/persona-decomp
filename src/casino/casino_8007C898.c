#include "types.h"
#include "casino.h"

void func_8007C898(void) {
    int below;

    func_8007C918();
    func_8007CB6C();
    if ((D_800B1D04[0] != 1) || (D_800B1D05 != 1)) {
        below = D_800AAC78 < 0x81;
    } else {
        below = D_800AAC78 < 0x61;
    }
    if (below == 0) {
        D_800A9988 = 33;
    }
}
