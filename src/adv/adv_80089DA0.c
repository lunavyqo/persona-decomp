#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_80089DA0(void) {
    int i;

    /* D_801F539E is fixed non-linked high RAM (see include/ram.h). */
    for (i = 0; i < 6; i++) {
        u_short *entry;

        entry = D_800B97CC[i];
        entry[0] = 0xFFFF;
        entry[1] = 0xFFFF;
        D_801F539E[i] = -1;
    }
}

void func_80089DE8(void) {
    int i;

    for (i = 0; i < 6; i++) {
        u_short *entry;

        entry = D_800B97CC[i];
        if (entry[0] != 0xFFFF) {
            func_8001D964(D_801F539E[i]);
            func_8001BE58(D_801F539E[i]);
        }
        if (entry[1] != 0xFFFF) {
            func_8001DFD8((short)entry[1]);
        }
    }
}
