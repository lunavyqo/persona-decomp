#include "types.h"
#include "casino.h"

void func_8008BFC4(int arg0, int arg1) {
    signed char *base;
    signed char *cell;

    base = &D_800AAA0C[0][0];
    cell = base + arg0 * 3 + arg1;
    if (*cell == 1) {
        *cell = 0;
        func_8006B51C((arg1 * 3 + arg0) * 2 + 0x1A, 2, 0x7E24);
    }
}
