#include "types.h"
#include "adv.h"

int func_8008CF84(short arg0, short arg1) {
    int value;
    int clamped;
    int i;

    value = D_800B9A14[0].unk_00 - arg0;
    clamped = 0;
    if (value < arg1) {
        value = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_800B9A14[i].unk_00 = value;
        D_800B9A14[i].unk_01 = value;
        D_800B9A14[i].unk_02 = value;
    }
    return clamped;
}
