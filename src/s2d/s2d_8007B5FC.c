#include "types.h"
#include "s2d.h"

void func_8007B58C(u_short *arg0, u_char arg1) {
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

void func_8007B5FC(u_short *arg0, u_char arg1) {
    u_char i;

    *arg0 = 0x19;
    for (i = arg1 - 1; i != 0; --i) {
        arg0++;
        if (i == 1) {
            *arg0 = 0x1B;
        } else {
            *arg0 = 0x1A;
        }
    }
}

void func_8007B650(u_short *arg0, u_char arg1) {
    u_char i;

    *arg0 = 0x20;
    for (i = arg1 - 1; i != 0; --i) {
        arg0++;
        if (i == 1) {
            *arg0 = 0x22;
        } else {
            *arg0 = 0x21;
        }
    }
}
