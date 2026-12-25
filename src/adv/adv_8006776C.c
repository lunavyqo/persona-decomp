#include "types.h"
#include "ram.h"
#include "adv.h"

int func_80067734(short arg0, short arg1) {
    int clamped;
    u_char *counter;
    int next;

    /* Cleared before the pointer so -O2 keeps the flag in the earlier register. */
    clamped = 0;
    counter = D_800DC00C;
    arg0 &= 0xFF;
    arg1 &= 0xFF;
    next = *counter - arg0;
    if (next < arg1) {
        next = arg1;
        clamped = 1;
    }
    *counter = next;
    return clamped;
}

void func_8006776C(u_char arg0, u_char arg1) {
    /* D_800DC10C is fixed RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_33 = arg1;
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0xFFFDEFFF) | 0x10000;
}

void func_800677BC(u_char arg0, u_char arg1) {
    /* D_800DC10C is fixed RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_33 = arg1;
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0xFFFEEFFF) | 0x20000;
}
