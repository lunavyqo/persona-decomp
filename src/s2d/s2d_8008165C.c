#include "types.h"
#include "s2d.h"

int func_8008165C(short arg0, short arg1) {
    int value;
    int changed;
    int i;

    value = D_8009FA74[0].unk_00 + arg0;
    changed = 0;
    if (arg1 < value) {
        value = arg1;
        changed = 1;
    }
    for (i = 0; i < 6; i++) {
        D_8009FA74[i].unk_00 = value;
        D_8009FA74[i].unk_01 = value;
        D_8009FA74[i].unk_02 = value;
    }
    return changed;
}
