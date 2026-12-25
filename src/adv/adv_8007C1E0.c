#include "types.h"
#include "adv.h"

void func_8007C034(u_short *arg0, u_char arg1, u_char arg2, u_char arg3) {
    u_char row;
    u_char col;

    for (row = 0; row < arg2; row++) {
        for (col = 0; col < arg1; col++) {
            if (row == 0) {
                func_8007C13C(arg0, arg1);
            } else if (row == arg2 - 1) {
                func_8007C250(arg0, arg1);
            } else {
                func_8007C1E0(arg0, arg1);
            }
        }
        arg0 += arg3;
    }
}

void func_8007C13C(u_short *arg0, u_char arg1) {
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

void func_8007C1E0(u_short *arg0, u_char arg1) {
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
