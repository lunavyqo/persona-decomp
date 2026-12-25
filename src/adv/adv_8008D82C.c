#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008D82C(void) {
    u_char i;

    for (i = 0; i < 16; i++) {
        func_8008D86C(i);
    }
}

void func_8008D86C(u_char arg0) {
    u_char index;
    u_char *state;
    u_short *dst;

    index = arg0;
    state = D_801F2AF0 + index * 4;
    dst = D_800F0980 + (index >> 1) * 40 + (arg0 & 1) * 14 + 6;
    func_80069310(dst, 0, 10, 1, 40);
    if (*state == 0xFF) {
        func_80069228(D_800B2E18, dst, 0xD7, 9);
    }
}
