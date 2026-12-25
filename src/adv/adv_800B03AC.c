#include "types.h"
#include "adv.h"

void func_800B03AC(u_char arg0, u_char arg1, int arg2) {
    int step;
    int col;

    step = arg2 + 1;
    if (arg1 != 0) {
        do {
            col = 0;
            do {
                func_80084AE8(&D_800BD3C8, &D_800BD3BC, arg0, col, step);
                col += step;
                func_800878E4();
            } while ((u_char)col < 16);
            arg1--;
        } while (arg1 != 0);
    }
}
