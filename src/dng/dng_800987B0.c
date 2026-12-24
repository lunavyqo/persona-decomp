#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

int func_800987B0(short arg0, short arg1, short arg2, short arg3) {
    int byte;
    int mask;
    int index;

    byte = D_8004EC5C[arg0] + arg1;
    mask = 0x80 >> (arg2 & 0x7);
    index = byte * 72 + arg3 * 3 + arg2 / 8;
    return D_801F2B38[index] & mask;
}

void func_80098828(short arg0, short arg1, short arg2, short arg3) {
    int byte;
    int mask;
    int index;

    byte = arg0 + arg1;
    mask = 0x80 >> (arg2 & 0x7);
    index = byte * 72 + arg3 * 3 + arg2 / 8;
    D_801F2B38[index] |= mask;
}
