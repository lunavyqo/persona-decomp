#include "types.h"
#include "btlp.h"

void func_80097384(signed char *arg0, u_char *arg1) {
    if (arg0[0x4A] == 2) {
        *arg1 = 0;
    }
}

void func_800973A0(int arg0, u_char *arg1) {
}

void func_800973A8(int arg0, u_char *arg1) {
    *arg1 = 0;
}

void func_800973B0(int arg0, u_char *arg1) {
    *arg1 = 0;
}

void func_800973B8(int arg0, u_char *arg1) {
}

void func_800973C0(int arg0, u_char *arg1) {
}

void func_800973C8(int arg0, u_char *arg1) {
}

void func_800973D0(int arg0, u_char *arg1) {
}

void func_800973D8(BtlpUnkEC *arg0, u_char *arg1) {
    int id;
    int found;

    if (arg0->unk_D5 == 0) {
        return;
    }
    id = arg0->unk_20[0];
    found = func_80095E88(arg0, D_800448CC[id][0x11], D_800448CC[id][0x12]);
    if (found >= 0 && D_8005ED98[arg0->unk_D6].unk_57 != 0) {
        D_800F7134 = arg0->unk_C2;
        D_800F7DB4 = arg0->unk_80;
        arg0->unk_C2 = arg0->unk_D6;
        arg0->unk_80 = 1 << arg0->unk_D6;
        *arg1 = 2;
    } else {
        arg0->unk_D5 = 0;
        *arg1 = 0;
    }
}
