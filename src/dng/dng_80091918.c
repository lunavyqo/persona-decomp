#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80091918(void) {
    u_char i;

    for (i = 0; i < 16; i++) {
        func_80091958(i);
    }
}

void func_80091958(u_char arg0) {
    u_char index;
    u_char *state;
    u_short *dst;

    index = arg0;
    state = D_801F2AF0 + index * 4;
    dst = D_800F0980 + (index >> 1) * 40 + (arg0 & 1) * 14 + 6;
    func_80078A44(dst, 0, 10, 1, 40);
    if (*state == 0xFF) {
        func_8007895C(D_8009BB04, dst, 0xD7, 9);
    }
}
