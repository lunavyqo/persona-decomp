#include "types.h"
#include "s2d.h"

void func_80084CFC(S2dCell *arg0, u_char *arg1, u_short arg2) {
    int i;

    for (i = 0; i < arg2; i++) {
        u_char value;

        value = *arg1;
        arg1 += 1;
        arg0->unk_00 = (value << 3) - 0x70;
        arg0->unk_01 = 0x40;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0 -= 1;
    }
}

void func_80084D60(S2dCell *arg0, u_char *arg1, u_char arg2, u_short arg3) {
    while (arg3 != 0) {
        u_char value;

        value = *arg1;
        if (value == 0xFF) {
            return;
        }
        arg0->unk_00 = (value % 31) * 8;
        arg0->unk_01 = (*arg1 / 31) * 12;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = arg2 + 0x1A0;
        arg1 += 1;
        arg0 += 1;
        arg3 -= 1;
    }
}
