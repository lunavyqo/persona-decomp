#include "types.h"
#include "dng.h"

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
