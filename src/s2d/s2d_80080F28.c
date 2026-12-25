#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_80080EA4(int arg0) {
    int i;
    int found;

    found = 0;
    for (i = 0; i <= D_800BA228; i++) {
        if ((u_char)func_80080F28(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_80080F28(u_char arg0, u_char arg1) {
    u_char id;

    id = D_801F256C[arg0];
    return D_801F1C15[id * 0x60] == arg1;
}

int func_80080F64(int arg0) {
    int i;
    int found;

    found = 0;
    for (i = 0; i <= D_800BA228; i++) {
        if ((u_char)func_80080FE8(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}
