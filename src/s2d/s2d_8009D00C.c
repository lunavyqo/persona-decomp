#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_8009D00C(u_short *arg0) {
    u_int value;

    value = *arg0;
    /* Fixed non-linked bit table at 0x801F29C8 (see include/ram.h). */
    return (D_801F29C8[value >> 3] >> (value & 7)) & 1;
}

void func_8009D034(void) {
    int i;

    D_800BB1B8 = 0;
    D_800BB1EC = 0;
    D_800BACB0 = D_800BAEBC;
    D_800BACB4 = D_800BAEC0;
    for (i = 0; i < 4; i++) {
        func_8008C54C();
        func_80090A20();
    }
}
