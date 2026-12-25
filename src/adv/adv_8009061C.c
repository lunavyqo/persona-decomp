#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800905C4(void) {
    int i;

    for (i = 0; i < 0x50; i++) {
        D_800F1D80[i] = ((i / 10) & 1) * 2 + (i & 1) + 1;
    }
}

void func_8009061C(AdvPair8 *entry, u_char count) {
    for (; count != 0; count--) {
        entry->unk_00 = 0xFF;
        entry->unk_01 = 0xFF;
        entry++;
    }
}

void func_8009064C(AdvUnk8 *arg0, u_char *arg1, u_short arg2) {
    int i;

    for (i = 0; i < arg2; i++) {
        arg0->unk_00 = (*arg1 << 3) + 0x30;
        arg0->unk_01 = 0x48;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg1 += 1;
        arg0 -= 1;
    }
}

void func_800906B0(AdvUnk8 *arg0, u_char *arg1, u_short arg2) {
    int i;
    u_char ch;

    for (i = 0; i < arg2; i++) {
        ch = *arg1;
        if (ch < 10) {
            arg0->unk_00 = (ch << 3) + 0x30;
            arg0->unk_01 = 0x48;
        } else {
            arg0->unk_00 = (ch << 3) + 8;
            arg0->unk_01 = 0x3C;
        }
        arg1++;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0--;
    }
}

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

void func_80090798(AdvPair8 *arg0, u_char *arg1, int arg2, int arg3) {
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
