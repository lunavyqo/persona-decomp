#include "types.h"
#include "btlp.h"

BtlpNode *func_800C0428(void) {
    int pos[3];
    int i;
    BtlpNode *actor;
    BtlpNode *node;
    BtlpNode *prev;

    i = 4;
    prev = NULL;
    D_800D272C.unk_04 = *D_800F83B0;
    actor = D_8005ED98[D_800F6E68].actor;
    for (; i >= 0; i--) {
        pos[0] = actor->unk_08 + D_800D37A4[i][0];
        pos[1] = actor->unk_0C + D_800D37A4[i][1];
        pos[2] = 0;
        node = func_80082440(&D_800D272C, 2, NULL, 5, 0, pos, 0x1D, 0xE);
        node->unk_00 |= 0x60000001;
        if (i != 4) {
            node->unk_BE = 6;
        } else {
            node->unk_BE = 0;
        }
        node->unk_4C = prev;
        prev = node;
        node->unk_D2 = i + 16;
    }
    return node;
}

BtlpNode *func_800C0560(void) {
    int pos[3];
    int i;
    BtlpNode *actor;
    BtlpNode *node;
    BtlpNode *prev;

    i = 8;
    prev = NULL;
    D_800D272C.unk_04 = *D_800F83B0;
    actor = D_8005ED98[D_800F6E68].actor;
    for (; i >= 0; i--) {
        pos[0] = actor->unk_08 + D_800D37CC[i][0];
        pos[1] = actor->unk_0C + D_800D37CC[i][1];
        pos[2] = 0;
        node = func_80082440(&D_800D272C, 2, NULL, 5, 0, pos, 0x1D, 0xE);
        node->unk_00 |= 0x60000001;
        if (i == 8) {
            node->unk_BE = 0;
        } else if (i >= 4) {
            node->unk_BE = 6;
        } else {
            node->unk_BE = 12;
        }
        node->unk_4C = prev;
        prev = node;
        node->unk_D2 = i + 16;
    }
    return node;
}

void func_800C06A4(void) {
    func_800C0428();
}

void func_800C06C4(void) {
    func_800C0560();
}

void func_800C06E4(void) {
    func_800C0428();
}

void func_800C0704(void) {
    func_800C0560();
}

void func_800C0724(void) {
    func_800C0428();
}

void func_800C0744(void) {
    func_800C0560();
}

void func_800C0764(void) {
    func_800C0428();
}

void func_800C0784(void) {
    func_800C0560();
}

void func_800C07A4(void) {
    func_800C0428();
}

void func_800C07C4(void) {
    func_800C0560();
}

void func_800C07E4(void) {
    /* one pointer register. A direct D_800F732E store reloads the address. */
    u_short *flags;

    flags = &D_800F732E;
    *flags = (*flags & 0xFF9F) | 0x40;
    func_800C0428();
}

void func_800C081C(void) {
    u_short *flags;

    /* Local pointer makes CC1PSX materialize &D_800F732E with lui/addiu and put sh
     * in the jal delay slot. Direct D_800F732E = (D_800F732E & ~0x60) | 0x40 reloads via $at. */
    flags = &D_800F732E;
    *flags = (*flags & ~0x60) | 0x40;
    func_800C0560();
}

void func_800C0854(void) {
    func_800C0428();
}

void func_800C0874(void) {
    func_800C0560();
}

void func_800C0894(void) {
    int pos[3];
    BtlpNode *node;

    if (D_800D1F04 < 5) {
        pos[0] = 0;
        pos[1] = -0x640000;
        pos[2] = 0;
    } else {
        pos[0] = 0;
        pos[1] = 0x640000;
        pos[2] = 0;
    }
    D_800D272C.unk_04 = *D_800F83B0;
    node = func_80082440(&D_800D272C, 2, 0, 5, 0, pos, 0x1D, 0xE);
    node->unk_D2 = 0x10;
    node->unk_C6 = 0x80;
    node->unk_C8 = 0x80;
    node->unk_CA = 0x80;
    node->unk_C0.halves[0] = 0;
    node->unk_C0.halves[1] = 0;
    node->unk_C4 = 0;
    node->unk_CC = 4;
    node->unk_00 |= 3;
}
