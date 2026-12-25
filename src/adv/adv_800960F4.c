#include "types.h"
#include "ram.h"
#include "adv.h"

int func_80096070(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800BD130; i++) {
        if ((u_char)func_800960F4(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_800960F4(u_char arg0, u_char arg1) {
    int idx;

    /* Fixed non-linked 0x801F256C and 0x801F1BCC work RAM (see include/ram.h). */
    idx = D_801F256C[arg0];
    return D_801F1BCC[idx].unk_49 == arg1;
}

int func_80096130(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800BD130; i++) {
        if ((u_char)func_800961B4(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}
