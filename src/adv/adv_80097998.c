#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80097998(short arg0, short arg1) {
    u_char *base;
    int index;

    base = D_801DD000;
    index = arg0 + base[4 + *(int *)base];
    func_80097A00(base + ((int *)base)[2 + index], base + ((int *)base)[1], arg1);
}
