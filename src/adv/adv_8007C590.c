#include "types.h"
#include "adv.h"

void func_8007C520(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 0x14;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x16;
        } else {
            arg0[i] = 0x15;
        }
    }
}

void func_8007C590(u_short *arg0, u_char arg1) {
    u_char i;

    *arg0 = 25;
    for (i = arg1 - 1; i != 0; --i) {
        arg0++;
        if (i == 1) {
            *arg0 = 27;
        } else {
            *arg0 = 26;
        }
    }
}

void func_8007C5E4(u_short *arg0, u_char arg1) {
    u_char i;

    *arg0 = 32;
    for (i = arg1 - 1; i != 0; --i) {
        arg0++;
        if (i == 1) {
            *arg0 = 34;
        } else {
            *arg0 = 33;
        }
    }
}
