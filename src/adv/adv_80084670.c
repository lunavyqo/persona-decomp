#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80084670(u_char arg0, u_char arg1) {
    u_char cur0;
    u_char cur1;
    u_char add0;
    u_char add1;

    cur0 = D_801F15F4[arg0].unk_00;
    cur1 = D_801F15F4[arg0].unk_01;
    add0 = D_800B79D4[arg1];
    add1 = D_800B79D8[arg1];
    D_801F15F4[arg0].unk_02 = cur0 + add0;
    D_801F15F4[arg0].unk_03 = cur1 + add1;
}
