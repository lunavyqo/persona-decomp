#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800676C4(void) {
    volatile u_char *entry;
    u_char *counter;
    int i;

    /* volatile u_char * keeps one pointer. A plain u_char * at -O2 splits the
     * three stores across 0x800DD661 and 0x800DD662. Retail is sb -2/-1/0 from
     * 0x800DD662 only. 0x800DC00C and 0x800DD662 are fixed work RAM past the ADV.BIN
     * image (data ends at 0x800BDE74); both are lui+ori, not linker relocs. */
    counter = D_800DC00C;
    i = 0;
    entry = D_800DD662;
    for (; i < 512; i++) {
        entry[-2] = 0;
        entry[-1] = 0;
        entry[0] = 0;
        entry += 0x24;
    }
    *counter = 0;
}

int func_800676FC(int arg0, int arg1) {
    int clamped;
    u_char *counter;
    int sum;

    /* Cleared before the pointer so -O2 keeps the flag in the earlier register. */
    clamped = 0;
    counter = D_800DC00C;
    arg0 &= 0xFF;
    arg1 &= 0xFF;
    sum = *counter + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    *counter = sum;
    return clamped;
}
