#include "types.h"
#include "s2d.h"

void func_8007B0A0(u_short *arg0, u_char arg1, u_char arg2, u_char arg3) {
    u_char i;
    u_char j;

    for (i = 0; i < arg2; i++) {
        for (j = 0; j < arg1; j++) {
            if (i == 0) {
                func_8007B1A8(arg0, arg1);
            } else if (i == arg2 - 1) {
                func_8007B2BC(arg0, arg1);
            } else {
                func_8007B24C(arg0, arg1);
            }
        }
        arg0 += arg3;
    }
}

void func_8007B1A8(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 1;
        } else if (i == 1) {
            arg0[1] = 2;
        } else if (i == arg1 - 1) {
            arg0[i] = 5;
        } else if (i == arg1 - 2) {
            arg0[i] = 4;
        } else {
            arg0[i] = 3;
        }
    }
}

void func_8007B24C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 6;
        } else if (i == arg1 - 1) {
            arg0[i] = 8;
        } else {
            arg0[i] = 7;
        }
    }
}
