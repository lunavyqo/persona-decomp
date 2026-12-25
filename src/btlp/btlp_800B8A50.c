#include "types.h"
#include "btlp.h"

void func_800B8A50(void) {
    func_800C18B4(D_800D1F04, D_800CEE3B, D_800CEE3C, D_800CEE3D);
    func_800C1C0C(0);
}

void func_800B8A98(BtlpNode *arg0) {
    u_char type;

    switch (arg0->unk_D4) {
    case 0:
        if (arg0->unk_BE == 0) {
            arg0->unk_00 &= 0x9FFFFFFF;
            arg0->unk_D4++;
        }
        break;
    case 1:
        if (arg0->unk_D2 == 0 || arg0->unk_D2 == 0x10) {
            if (!(arg0->unk_00 & 0x10000000)) {
                arg0->unk_00 |= 0x40000000;
                arg0->unk_D4 = 0x80;
                if (arg0->unk_D2 == 0) {
                    func_800C1814();
                } else {
                    func_800C178C();
                }
                type = D_8005ED98[D_800D1F04].unk_5B;
                if (type < 7) {
                    arg0->unk_B4 = 1;
                } else if (type < 0xD) {
                    arg0->unk_B4 = 2;
                } else {
                    arg0->unk_B4 = 0;
                }
            }
        } else if (!(arg0->unk_00 & 0x10000000)) {
            func_80082670(arg0);
        }
        break;
    default:
        func_800C1894(arg0);
        break;
    }
}

BtlpNode *func_800B8BF4(void) {
    int pos[3];
    int base[3];
    int i;
    int index;
    BtlpNode *prev;
    BtlpNode *node;
    BtlpNode *result;

    i = 5;
    index = D_8005ED98[D_800D1F04].unk_62;
    base[0] = D_8005ED98[index].actor->unk_08;
    base[1] = D_8005ED98[index].actor->unk_0C;
    base[2] = 0;
    D_8005ED98[index].actor->unk_C6 = 0;
    D_8005ED98[index].actor->unk_C8 = 0x80;
    D_8005ED98[index].actor->unk_CA = 0xFF;
    D_8005ED98[index].actor->unk_CC = 1;
    D_800D272C.unk_04 = *D_800F83B0;

    prev = NULL;
    for (; i >= 0; i--) {
        pos[0] = base[0] + D_800D2754[i][0];
        pos[1] = base[1] + D_800D2754[i][1];
        pos[2] = 0;
        node = func_80082440(&D_800D272C, 2, prev, 5, 0, pos, 0x1D, 0xE);
        node->unk_00 = 0x60040001;
        node->unk_4C = prev;
        prev = node;
        node->unk_D2 = i;
        node->unk_BE = i * 4;
        if (i == 0) {
            result = node;
        }
    }
    return result;
}

void func_800B8DB4(void) {
    int index;

    index = D_8005ED98[D_800D1F04].unk_62;
    D_8005ED98[index].actor->unk_C6 = 0;
    D_8005ED98[index].actor->unk_C8 = 0x80;
    D_8005ED98[index].actor->unk_CA = 0xFF;
    D_8005ED98[index].actor->unk_CC = 1;
    func_800B91C4(index, 0);
}

BtlpNode *func_800B8E64(void) {
    int i;
    int end;
    int start;
    int order;
    BtlpNode *first;
    BtlpNode *prev;
    BtlpNode *node;

    if (D_800D1F04 < 5) {
        start = 5;
        end = 14;
    } else {
        start = 0;
        end = 5;
    }
    i = start;
    order = 0;
    prev = NULL;
    while (i < end) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 0x11 &&
            !(D_8005ED9C[i].unk_00 & 0x4000)) {
            D_8005ED98[i].actor->unk_C6 = 0;
            D_8005ED98[i].actor->unk_C8 = 0x80;
            D_8005ED98[i].actor->unk_CA = 0xFF;
            D_8005ED98[i].actor->unk_CC = 1;
            node = func_800B91C4(i, order * 2);
            if (prev != NULL) {
                prev->unk_4C = node;
                node->unk_D2 = 0x11;
            } else {
                node->unk_D2 = 0x10;
                first = node;
            }
            prev = func_800827EC(node);
            order++;
        }
        i++;
    }
    return first;
}
