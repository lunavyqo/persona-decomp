#include "types.h"
#include "casino.h"

void func_800887A0(u_char *arg0, signed char *arg1, signed char *arg2) {
    int i;

    for (i = 0; i < 5; i++) {
        if (arg1[i] == 0) {
            arg2[i] = 0x1B;
        } else {
            arg2[i] = arg1[i] - 1;
        }
        arg0[i] = D_800B5418[i][arg2[i]];
    }
}
