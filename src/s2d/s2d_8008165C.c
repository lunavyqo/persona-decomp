#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800815D4(short arg0, short arg1) {
    /* Fixed non-linked byte at 0x800FC010; see include/ram.h. */
    D_800FC010 = 1;
    while (func_800816D0(arg0, arg1) == 0) {
        func_80067224(arg0, arg1);
        func_8007D248();
    }
    func_80067224(arg0, arg1);
    func_8007D248();
    D_800FC010 = 0;
}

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
