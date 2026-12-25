#include "types.h"
#include "s2d.h"

u_char *func_80099CCC(int arg0, u_char *arg1, int arg2) {
    u_int value;
    u_int div;
    u_int digit;

    div = 1000000000;
    if (arg0 < 0) {
        /* ~arg0 + 1 is the negation CC1PSX leaves as nor/addiu. */
        arg0 = ~arg0 + 1;
        *arg1++ = 0x2D;
    }
    value = arg0;
    while (div != 0) {
        digit = value / div;
        if (digit != 0 || arg2 != 0 || div == 1) {
            arg2 = 1;
            *arg1++ = digit % 10;
        }
        div /= 10;
    }
    *arg1 = 0xFF;
    return arg1;
}

void func_80099D70(u_char *arg0, u_char *arg1) {
    while (1) {
        *arg0 = *arg1;
        arg0++;
        if (*arg1 == 0xFF) {
            break;
        }
        arg1++;
    }
}
