#include "types.h"
#include "adv.h"

int func_8008CF10(short arg0, short arg1) {
    int sum;
    int clamped;
    int i;

    clamped = 0;
    sum = D_800B9A14[0].unk_00 + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_800B9A14[i].unk_00 = sum;
        D_800B9A14[i].unk_01 = sum;
        D_800B9A14[i].unk_02 = sum;
    }
    return clamped;
}
