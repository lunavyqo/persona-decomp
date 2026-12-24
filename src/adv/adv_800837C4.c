#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80083780(short arg0) {
    u_char *base;
    u_char value;

    /* Fixed non-linked 0x801F29C8 bit table (see include/ram.h). */
    base = D_801F29C8;
    value = base[arg0 / 8];
    value &= ~(1 << (arg0 & 7));
    base[arg0 / 8] = value;
}

void func_800837C4(void) {
    func_800878E4();
}
