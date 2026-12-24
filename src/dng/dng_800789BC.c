#include "types.h"
#include "dng.h"

void func_8007895C(u_char *arg0, u_short *arg1, short arg2, u_short arg3) {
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

void func_800789BC(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4) {
    u_char byte;
    int sum;

    while ((u_short)arg3 != 0) {
        byte = *arg0;
        if (byte == 0xFF) {
            return;
        }
        /* extra temp keeps addu operand order. `*arg1 = arg2 + byte` is
           addu $v0, $v0, $a2; retail is addu $v0, $a2, $v0. */
        sum = arg2;
        sum = sum + byte;
        *arg1 = sum;
        arg0++;
        arg1 += arg4;
        arg3--;
    }
}

void func_80078A04(u_char *arg0, u_short *arg1, int arg2, int arg3) {
    u_char byte;
    int sum;

    while ((u_short)arg3 != 0) {
        byte = *arg0;
        if (byte == 0xFF) {
            return;
        }
        /* extra temp keeps addu operand order. `*arg1 = arg2 + byte` is
           addu $v0, $v0, $a2; retail is addu $v0, $a2, $v0. */
        sum = arg2;
        sum = sum + byte;
        *arg1 = sum;
        arg0++;
        arg3--;
        arg1--;
    }
}
