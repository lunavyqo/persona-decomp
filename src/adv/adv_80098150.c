#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80098150(short arg0, short arg1, short arg2, short arg3) {
    int sum;
    int mask;
    int index;

    sum = arg0 + arg1;
    mask = 0x80 >> (arg2 & 7);
    index = sum * 0x48 + arg3 * 3 + arg2 / 8;
    D_801F2B38[index] |= mask;
}
