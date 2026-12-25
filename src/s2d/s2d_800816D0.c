#include "types.h"
#include "s2d.h"

int func_800816D0(short arg0, short arg1) {
    int diff;
    int clamped;
    int i;

    diff = D_8009FA74[0].unk_00 - arg0;
    clamped = 0;
    if (diff < arg1) {
        diff = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_8009FA74[i].unk_00 = diff;
        D_8009FA74[i].unk_01 = diff;
        D_8009FA74[i].unk_02 = diff;
    }
    return clamped;
}
