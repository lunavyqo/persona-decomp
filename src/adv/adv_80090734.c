#include "types.h"
#include "adv.h"

void func_80090734(AdvUnk8 *arg0, u_char *arg1, int arg2) {
    int i;
    u_char ch;

    for (i = 0; i < (u_short)arg2; i++) {
        ch = *arg1;
        arg1++;
        arg0->unk_00 = (ch << 3) - 0x70;
        arg0->unk_01 = 0x40;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0--;
    }
}

void func_80090798(AdvUnk8 *arg0, u_char *arg1, int arg2, int arg3) {
    u_short y;

    if ((arg3 & 0xFFFF) != 0) {
        do {
            if (*arg1 == 0xFF) {
                return;
            }
            arg0->unk_00 = (u_char)((u_int)*arg1 % 31) * 8;
            arg0->unk_01 = (u_char)((u_int)*arg1 / 31) * 12;
            arg0->unk_04 = 0x3C0;
            y = (u_char)arg2 + 0x1A0;
            arg0->unk_06 = y;
            arg1++;
            arg0++;
            arg3 -= 1;
        } while ((arg3 & 0xFFFF) != 0);
    }
}
