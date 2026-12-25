#include "types.h"
#include "btlp.h"

void func_800971B4(BtlpUnkEC *arg0, u_char *arg1) {
    BtlpNode *node;
    int index;

    node = arg0->unk_60;
    if ((node->unk_00 & 0x200) == 0) {
        index = func_80097C1C(node->unk_D2);
        if (index >= 0) {
            arg0->unk_80 = 1 << index;
            arg0->unk_C2 = index;
            *arg1 = 2;
            return;
        }
    } else {
        index = func_80097D3C(node->unk_D2);
        if (index >= 0) {
            arg0->unk_80 = 1 << index;
            arg0->unk_C2 = index;
            arg0->unk_64 &= 0xFFFE7FFF;
            *arg1 = 2;
            return;
        }
    }
    *arg1 = 0;
}

void func_80097274(int arg0, u_char *arg1) {
    *arg1 = 0;
}

void func_8009727C(int arg0, u_char *arg1) {
    *arg1 = 0;
}

void func_80097284(int arg0, u_char *arg1) {
    *arg1 = 0;
}

void func_8009728C(int arg0, u_char *arg1) {
    *arg1 = 0;
}

void func_80097294(int arg0, u_char *arg1) {
}

void func_8009729C(int arg0, u_char *arg1) {
}

void func_800972A4(int arg0, u_char *arg1) {
}

void func_800972AC(BtlpUnkEC *arg0, u_char *arg1) {
    signed char kind;
    int masked;

    if ((D_800F7A98 - D_800F7B90) >= 10 || D_800CEE2E != 0) {
        return;
    }
    kind = arg0->unk_4A;
    switch (kind) {
    case 0:
        if ((func_8004184C() & 3) == 0) {
            *arg1 = 0xE;
        }
        break;
    case 1:
        masked = func_8004184C() & 1;
        if (masked != 0) {
            *arg1 = 0xE;
        }
        break;
    case 2:
        masked = func_8004184C() & 3;
        if (masked != 0) {
            *arg1 = 0xE;
        }
        break;
    }
}
