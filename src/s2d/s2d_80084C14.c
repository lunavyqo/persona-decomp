#include "types.h"
#include "s2d.h"

void func_80084C14(S2dCell *arg0, u_char *arg1, u_short arg2) {
    int i;

    for (i = 0; i < arg2; i++) {
        u_char value;

        value = *arg1;
        arg1 += 1;
        arg0->unk_00 = (value << 3) + 0x30;
        arg0->unk_01 = 0x48;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0 -= 1;
    }
}

void func_80084C78(S2dCell *arg0, u_char *arg1, u_short arg2) {
    int i;

    for (i = 0; i < arg2; i++) {
        u_char value;

        value = *arg1;
        if (value < 10) {
            arg0->unk_00 = (value << 3) + 0x30;
            arg0->unk_01 = 0x48;
        } else {
            arg0->unk_00 = (value << 3) + 0x8;
            arg0->unk_01 = 0x3C;
        }
        arg1 += 1;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0 -= 1;
    }
}
