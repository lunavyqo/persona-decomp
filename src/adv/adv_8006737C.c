#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006737C(void) {
    int i;

    i = 80;
    do {
        i--;
        func_800673B4(i);
    } while (i != 0);
}

void func_800673B4(u_char arg0) {
    /* D_800DC10C is fixed work RAM outside every linked section (see include/ram.h). */
    D_800DC10C[arg0].unk_04 = -1;
    D_800DC10C[arg0].unk_00 = -1;
    D_800DC10C[arg0].unk_34 = -1;
    D_800DC10C[arg0].unk_38 = -1;
    D_800DC10C[arg0].unk_3C = -1;
    D_800DC10C[arg0].unk_40 = -1;
}
