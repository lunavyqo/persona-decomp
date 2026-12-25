#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80090844(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800A1154; i++) {
        if ((u_char)func_800908C8(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_800908C8(u_char arg0, u_char arg1) {
    u_char index;
    u_char value;

    /* Fixed non-linked 0x801F256C and 0x801F1C15 tables (see include/ram.h). */
    index = D_801F256C[arg0];
    value = D_801F1C15[index * 96];
    return value == arg1;
}

int func_80090904(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800A1154; i++) {
        if ((u_char)func_80090988(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}
