#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80083C98(u_char *arg0, int arg1, int arg2, int arg3) {
    int i;
    short val;

    for (i = 0; i < arg1; i++) {
        arg0[i] = 0xFF;
    }
    for (i = 0; i < arg1; i++) {
        do {
            val = func_8004184C() % arg2;
        } while (func_80083D90(arg0, val, arg1, arg3) == 0);
        arg0[i] = val;
    }
}

int func_80083D90(u_char *arg0, u_char arg1, int arg2, int arg3) {
    int count;
    int i;

    count = 0;
    for (i = 0; i < arg2; i++) {
        if (arg0[i] == arg1) {
            count++;
        }
    }
    return count < arg3;
}
