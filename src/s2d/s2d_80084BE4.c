#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80084B8C(void) {
    int i;

    for (i = 0; i < 80; i++) {
        D_80111D80[i] = (((i / 10) & 1) << 1) + (i & 1) + 1;
    }
}

void func_80084BE4(u_char *arg0, u_char arg1) {
    for (; arg1 != 0; arg1--) {
        arg0[0] = 0xFF;
        arg0[1] = 0xFF;
        arg0 += 8;
    }
}
