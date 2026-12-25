#include "types.h"
#include "dng.h"

void func_8008AD3C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 9;
        } else if (i == 1) {
            arg0[i] = 10;
        } else if (i == arg1 - 1) {
            arg0[i] = 13;
        } else if (i == arg1 - 2) {
            arg0[i] = 12;
        } else {
            arg0[i] = 11;
        }
    }
}

void func_8008ADE0(short *dst, u_char count) {
    u_char i;

    *dst = 25;
    i = count - 1;
    while (i != 0) {
        dst++;
        --i;
        *dst = 26;
    }
}

void func_8008AE18(u_short *arg0, short arg1, short arg2, short arg3) {
    u_char x;
    u_char y;

    for (y = 0; y < arg2; y++) {
        for (x = 0; x < arg1; x++) {
            if (y == 0) {
                func_8008AF2C(arg0, arg1);
            } else if (y == arg2 - 1) {
                func_8008B00C(arg0, arg1);
            } else {
                func_8008AF9C(arg0, arg1);
            }
        }
        arg0 += arg3;
    }
}

void func_8008AF2C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 0xE;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x10;
        } else {
            arg0[i] = 0xF;
        }
    }
}

void func_8008AF9C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 0x11;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x13;
        } else {
            arg0[i] = 0x12;
        }
    }
}
