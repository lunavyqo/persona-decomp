#include "types.h"
#include "s2d.h"

void func_8007B2BC(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 9;
        } else if (i == 1) {
            arg0[1] = 0xA;
        } else if (i == arg1 - 1) {
            arg0[i] = 0xD;
        } else if (i == arg1 - 2) {
            arg0[i] = 0xC;
        } else {
            arg0[i] = 0xB;
        }
    }
}

static void func_8007B4AC(u_short *arg0, u_char arg1);
static void func_8007B51C(u_short *arg0, u_char arg1);

void func_8007B360(u_short *arg0, u_char arg1) {
    *arg0 = 0x19;
    arg1--;
    if (arg1 == 0) {
        return;
    }
    do {
        arg0++;
        arg1--;
        *arg0 = 0x1A;
    } while (arg1 != 0);
}

void func_8007B398(u_short *arg0, short arg1, short arg2, short arg3) {
    u_char i;
    u_char j;

    for (i = 0; i < arg2; i++) {
        for (j = 0; j < arg1; j++) {
            if (i == 0) {
                func_8007B4AC(arg0, arg1);
            } else if (i == arg2 - 1) {
                func_8007B58C(arg0, arg1);
            } else {
                func_8007B51C(arg0, arg1);
            }
        }
        arg0 += arg3;
    }
}

static void func_8007B4AC(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 0xE;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x10;
        } else {
            arg0[i] = 0xF;
        }
    }
}

static void func_8007B51C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            *arg0 = 0x11;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x13;
        } else {
            arg0[i] = 0x12;
        }
    }
}
