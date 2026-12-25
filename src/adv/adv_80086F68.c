#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80086F68(u_char arg0, u_char arg1, short arg2, short arg3) {
    func_8001DF4C(D_801F537C[arg0], arg1, arg2);
    while (arg3 != 0) {
        func_800878E4();
        arg3--;
    }
}

void func_80086FE4(void) {
    int level;
    int j;
    u_char i;

    level = D_801F15D8[0].unk_1C.pos.y;
    for (j = 0; j < 25; j++) {
        if (D_801F15D8[j].unk_0C != 0xFFFF && level >= D_801F15D8[j].unk_1C.pos.y) {
            D_801F15D8[j].unk_14 = 0x20;
        } else {
            D_801F15D8[j].unk_14 = 0;
        }
    }
    func_80083D80();
    for (i = 0; i < 8; i++) {
        D_800BD0F0 = &D_800DC10C[i];
        if (D_800DC10C[i].flags & 0x4000) {
            D_800DC10C[i].unk_28 = 0xFFF;
        } else {
            D_800DC10C[i].unk_28 = 0x1000;
        }
    }
    func_8008752C(8, 0);
}

void func_800870EC(void) {
    int *tim_offsets;

    func_8008C990(0, 0, 0x140, 0x1DF);
    tim_offsets = (int *)D_80118000_TIMS;
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[1]), 0x380, 0x1C8, 0x100, 0x1F8);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[0]), 0x380, 0x100, 0x3C0, 0x1A0);
}
