#include "types.h"
#include "casino.h"

void func_800684D4(u_char *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    arg0[10] = 0;
    arg0[11] = 0;
    arg0[12] = 0;
    arg0[13] = 0;
}

void func_80068510(u_char *arg0, u_char *arg1, int arg2, short arg3) {
    signed char value;

    if (arg2 != 0) {
        *arg1 += 1;
    } else {
        *arg1 = 0;
    }
    value = *arg1;
    if ((value == 1) || ((value >= 31) && ((D_800AAC78 % arg3) == 0))) {
        if (value >= 31) {
            *arg1 = 31;
        }
        *arg0 += 1;
    }
}
