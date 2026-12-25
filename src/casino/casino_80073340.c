#include "types.h"
#include "casino.h"

void func_80073218(void) {
    signed char *slot;
    short *id;
    u_char state;

    if ((D_800B175C & 0xF0) == 0) {
        return;
    }
    slot = (signed char *)&D_800A9D78;
    state = (&D_800AADCC)[*slot];
    if (state == 0) {
        id = &D_800A9C6C;
        func_8001D964(*id);
        func_8001D304(*id, 1, 1);
        (&D_800AADCC)[*slot] = 1;
        func_8006C1C0(&D_80096DC8[*slot * 24], -0x10, 0, 0x20, 8, 8);
    } else if (state == 1) {
        id = &D_800A9C6E;
        func_8001D964(*id);
        func_8001D304(*id, 1, 1);
        (&D_800AADCC)[*slot] = 0;
        func_8006C1C0(&D_80096DC8[*slot * 24], 0x10, 0, -0x20, -8, 8);
    }
}

void func_80073340(void) {
}
