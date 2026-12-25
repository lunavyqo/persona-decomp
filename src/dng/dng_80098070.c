#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80098070(short arg0, short arg1) {
    u_char *base;
    int index;

    base = D_801DD000;
    index = arg0 + base[4 + *(int *)base];
    func_800980D8(base + ((int *)base)[2 + index], base + ((int *)base)[1], arg1);
}
