#include "types.h"
#include "btlp.h"

void func_800C5DD0(BtlpNode *node, short value) {
    node->unk_BE = value;
    if (node->unk_4C != NULL) {
        func_800C5DD0(node->unk_4C, value);
    }
}

void func_800C5E08(BtlpNode *node, int value) {
    node->unk_40 = value;
    if (node->unk_4C != NULL) {
        func_800C5E08(node->unk_4C, value);
    }
}

void func_800C5E38(BtlpNode *node, u_char value) {
    node->unk_D4 = value;
    if (node->unk_4C != NULL) {
        func_800C5E38(node->unk_4C, value);
    }
}

void func_800C5E6C(BtlpNode *node, int arg1, int arg2, int arg3) {
    node->unk_78 = arg1;
    node->unk_7C = arg2;
    node->unk_80 = arg3;
    if (node->unk_4C != NULL) {
        func_800C5E6C(node->unk_4C, arg1, arg2, arg3);
    }
}

void func_800C5EA0(BtlpNode *node, short arg1, short arg2, short arg3) {
    node->unk_C6 = arg1;
    node->unk_C8 = arg2;
    node->unk_CA = arg3;
    if (node->unk_4C != NULL) {
        /* The original passes the third value twice to the next node. */
        func_800C5EA0(node->unk_4C, arg1, arg3, arg3);
    }
}

void func_800C5EE8(BtlpNode *node, short arg1, short arg2, short arg3) {
    node->unk_C0.halves[0] = arg1;
    node->unk_C0.halves[1] = arg2;
    node->unk_C4 = arg3;
    if (node->unk_4C != NULL) {
        func_800C5EE8(node->unk_4C, arg1, arg2, arg3);
    }
}

void func_800C5F34(BtlpNode *node, u_char value) {
    node->unk_CC = value;
    if (node->unk_4C != NULL) {
        func_800C5F34(node->unk_4C, value);
    }
}

void func_800C5F68(BtlpNode *arg0, u_char arg1) {
    arg0->unk_D2 = arg1;
    if (arg0->unk_4C != NULL) {
        func_800C5F68(arg0->unk_4C, arg1);
    }
}

void func_800C5F9C(BtlpNode *arg0, u_char arg1) {
    arg0->unk_B2 = arg1;
    if (arg0->unk_4C != NULL) {
        func_800C5F9C(arg0->unk_4C, arg1);
    }
}

void func_800C5FD0(BtlpNode *arg0, int arg1, int arg2, int arg3) {
    arg0->unk_08 = arg1;
    arg0->unk_0C = arg2;
    arg0->unk_10 = arg3;
    if (arg0->unk_4C != NULL) {
        func_800C5FD0(arg0->unk_4C, arg1, arg2, arg3);
    }
}

int func_800C6004(int arg0) {
    for (arg0++; arg0 < 5; arg0++) {
        if (D_8005ED76[arg0].unk_00 != 0 && D_8005ED81[arg0].unk_00 != 0x11 &&
            !(D_8005ED9C[arg0].unk_00 & 0x4000) && D_8005EDF0[arg0].unk_00 < 2) {
            return arg0;
        }
    }
    return -1;
}

int func_800C60AC(int arg0) {
    do {
        arg0++;
        arg0 = arg0 < 5 ? arg0 : 0;
    } while (D_8005ED76[arg0].unk_00 == 0 || D_8005ED81[arg0].unk_00 == 0x11 ||
             (D_8005ED9C[arg0].unk_00 & 0x4000) != 0 || D_8005ED81[arg0].unk_00 == 0x13);
    return arg0;
}

int func_800C6144(int arg0) {
    for (arg0--; arg0 >= 0; arg0--) {
        if (D_8005ED76[arg0].unk_00 != 0 && D_8005ED81[arg0].unk_00 != 0x11 &&
            !(D_8005ED9C[arg0].unk_00 & 0x4000) && D_8005EDF0[arg0].unk_00 < 2) {
            return arg0;
        }
    }
    return -1;
}

int func_800C61E4(int arg0) {
    do {
        arg0--;
        arg0 = arg0 >= 0 ? arg0 : 4;
    } while (D_8005ED76[arg0].unk_00 == 0 || D_8005ED81[arg0].unk_00 == 0x11 ||
             (D_8005ED9C[arg0].unk_00 & 0x4000) != 0 || D_8005ED81[arg0].unk_00 == 0x13);
    return arg0;
}
