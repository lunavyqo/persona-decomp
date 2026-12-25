#include "types.h"
#include "dng.h"

void func_8008AB20(u_short *arg0, u_char arg1, u_char arg2, u_char arg3) {
    u_char x;
    u_char y;

    for (y = 0; y < arg2; y++) {
        for (x = 0; x < arg1; x++) {
            if (y == 0) {
                func_8008AC28(arg0, arg1);
            } else if (y == arg2 - 1) {
                func_8008AD3C(arg0, arg1);
            } else {
                func_8008ACCC(arg0, arg1);
            }
        }
        arg0 += arg3;
    }
}

void func_8008AC28(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 1;
        } else if (i == 1) {
            arg0[i] = 2;
        } else if (i == arg1 - 1) {
            arg0[i] = 5;
        } else if (i == arg1 - 2) {
            arg0[i] = 4;
        } else {
            arg0[i] = 3;
        }
    }
}

void func_8008ACCC(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 6;
        } else if (i == arg1 - 1) {
            arg0[i] = 8;
        } else {
            arg0[i] = 7;
        }
    }
}
