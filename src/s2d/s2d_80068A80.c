#include "types.h"
#include "s2d.h"

void func_80068A20(u_char *arg0, u_short *arg1, u_short arg2, u_short arg3) {
    u_short *row;
    u_char byte;

    row = arg1;
    while (arg3 != 0) {
        byte = *arg0;
        if (byte == 0xFF) {
            return;
        }
        if (byte == 0xFE) {
            arg1 = row + 40;
            row = arg1;
            arg0++;
        }
        byte = *arg0;
        arg0++;
        *arg1 = arg2 + byte;
        arg1++;
        arg3--;
    }
}

void func_80068A80(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4) {
    u_int byte;

    while ((u_short)arg3 != 0) {
        byte = *arg0;
        if (byte == 0xFF) {
            return;
        }
        *arg1 = arg2 + byte;
        arg0++;
        arg1 += arg4;
        arg3--;
    }
}
