#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_800C7228(void) {
    int i;

    for (i = 0; i < 9; i++) {
        D_800CEDC8[i].unk_B7 = 0;
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_49 != 19) {
            D_800CEDC8[i].unk_B7 = 1;
        }
    }
}

void func_800C7298(void) {
    int i;

    for (i = 0; i < 5; i++) {
        D_8005ED38[i].unk_B7 = 0;
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED81[i].unk_00 != 19) {
            D_8005ED38[i].unk_B7 = 1;
        }
    }
}

int func_800C732C(void) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000)) {
            if (D_8005ED81[i].unk_00 != 18 && D_8005ED81[i].unk_00 != 19) {
                return 1;
            }
        }
    }
    return 0;
}

void func_800C73C0(u_int mask) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000)) {
            D_8005ED98[i].actor->unk_00 |= mask;
            *D_8005ED98[i].actor->unk_50 |= mask;
            D_8005ED98[i].actor->unk_5C->unk_00 |= mask;
            D_8005ED98[i].actor->unk_50->unk_00 |= mask;
            *D_8005ED98[i].actor->unk_5C |= mask;
        }
    }
}

void func_800C7494(int arg0) {
    int i;
    int marker;
    u_int mask;

    i = 0;
    marker = 0x11;
    mask = ~arg0;
    for (; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != marker &&
            !(D_8005ED9C[i].unk_00 & 0x4000)) {
            D_8005ED98[i].actor->unk_00 &= mask;
            *D_8005ED98[i].actor->unk_50 &= mask;
            D_8005ED98[i].actor->unk_5C->unk_00 &= mask;
            D_8005ED98[i].actor->unk_50->unk_00 &= mask;
            *D_8005ED98[i].actor->unk_5C &= mask;
        }
    }
}

int func_800C756C(int arg0) {
    u_char *base;
    u_char *entry;
    int i;

    /* extra base temp. Direct D_8004F4F0[arg0] schedules *25 before the address load. */
    base = &D_8004F4F0[0][0];
    entry = base + arg0 * 25;
    for (i = 0; i < 25; i++) {
        if (entry[i] != 0xFF) {
            return 0;
        }
    }
    return 1;
}

int func_800C75B8(int arg0) {
    u_char *base;
    u_char *entry;
    int i;
    int ref_count;
    int row_count;

    i = 0;
    ref_count = 0;
    row_count = 0;
    base = &D_8004F4F0[0][0];
    entry = base + arg0 * 25;
    for (; i < 25; i++) {
        if (entry[i] != 0xFF) {
            row_count++;
        }
        if (D_8004F4F0[8][i] != 0xFF) {
            ref_count++;
        }
    }
    return ref_count == row_count;
}
