#include "types.h"
#include "btlp.h"

int func_80076678(void) {
    if (D_800CEE20) {
        D_800EB700[0] = 0x1000;
        D_800EB6E0[0] = 0;
        D_800EB6E0[1] = 0;
        D_800EB6E0[2] = 0;
    }
    D_800EB700[0] += 0x100;
    D_800EB700[0] = D_800EB700[0] < 0x1000 ? D_800EB700[0] : 0x1000;
    if (D_800EB700[0] == 0x1000) {
        D_800EB6E0[0] -= 8;
        D_800EB6E0[1] -= 8;
        D_800EB6E0[2] -= 8;
        if (D_800EB6E0[0] < 0) {
            D_800EB6E0[0] = 0;
            D_800EB6E0[1] = 0;
            D_800EB6E0[2] = 0;
            return 0;
        }
    }
    return 1;
}

int func_80076754(void) {
    if (D_800CEE20) {
        D_800EB700[0] = 0;
        D_800EB6E0[0] = 0xFF;
        D_800EB6E0[1] = 0xFF;
        D_800EB6E0[2] = 0xFF;
    }
    D_800EB700[0] -= 0x100;
    if (D_800EB700[0] < 0) {
        D_800EB6E0[0] = 0xFF;
        D_800EB6E0[1] = 0xFF;
        D_800EB6E0[2] = 0xFF;
    }
    return D_800EB700[0] >= 0;
}
