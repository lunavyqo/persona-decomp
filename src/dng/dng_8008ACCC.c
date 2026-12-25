#include "types.h"
#include "dng.h"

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
