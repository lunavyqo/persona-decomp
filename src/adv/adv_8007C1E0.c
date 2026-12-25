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

void func_8007C250(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 9;
        } else if (i == 1) {
            arg0[1] = 10;
        } else if (i == arg1 - 1) {
            arg0[i] = 13;
        } else if (i == arg1 - 2) {
            arg0[i] = 12;
        } else {
            arg0[i] = 11;
        }
    }
}

void func_8007C2F4(u_short *arg0, u_char arg1) {
    u_char i;

    *arg0 = 0x19;
    i = arg1 - 1;
    while (i != 0) {
        arg0++;
        --i;
        *arg0 = 0x1A;
    }
}

void func_8007C32C(u_short *arg0, short arg1, short arg2, short arg3) {
    u_char row;
    u_char col;

    for (row = 0; row < arg2; row++) {
        for (col = 0; col < arg1; col++) {
            if (row == 0) {
                func_8007C440(arg0, arg1);
            } else if (row == arg2 - 1) {
                func_8007C520(arg0, arg1);
            } else {
                func_8007C4B0(arg0, arg1);
            }
        }
        arg0 += arg3;
    }
}

void func_8007C440(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 14;
        } else if (i == arg1 - 1) {
            arg0[i] = 16;
        } else {
            arg0[i] = 15;
        }
    }
}

void func_8007C4B0(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 17;
        } else if (i == arg1 - 1) {
            arg0[i] = 19;
        } else {
            arg0[i] = 18;
        }
    }
}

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
