#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009B444(void) {
    char *digit;

    /* D_801F5350 and D_80122000 are fixed non-linked RAM (see include/ram.h).
     * D_800A9AB6 is the second digit of the "\2D\2DSCD00.BIN;1" path template. */
    digit = D_800A9AB6;
    *digit = D_801F5350 + '0';
    func_80011EFC(digit - 10, D_80122000);
    func_8009B6C8();
}
