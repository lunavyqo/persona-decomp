#include "types.h"
#include "btlp.h"

void func_800C178C(void) {
    D_800F7018 = D_8005ED38[D_800D1F04].unk_C2;
    D_800F71D4 = 9;
    D_800F6F64 = -1;
    D_800F6F14 = 1;
    D_8005ED38[D_800D1F04].unk_80 &= ~(1 << D_800F7018);
}

void func_800C1814(void) {
    D_800F7018 = D_8005ED38[D_800D1F04].unk_C2;
    D_800F71D4 = 1;
    D_800F6F64 = -1;
    D_800F6F14 = 1;
    D_8005ED38[D_800D1F04].unk_80 &= ~(1 << D_800F7018);
}

void func_800C1894(void *arg0) {
    char pad[16];

    /* Unused 16-byte stack buffer. Clean func_800C26C0(arg0) is a 0x18 frame
     * (ra at 0x10). Retail is 0x28 (ra at 0x20) with no other ops; CC1PSX -O2 keeps
     * this slot only when the local is referenced. */
    func_800C26C0(arg0);
    (void)pad;
}

void func_800C18B4(int arg0, int arg1, int arg2, int arg3) {
    int i;
    int mask;
    int marker;

    i = 0;
    mask = 1;
    marker = 0x11;
    for (; i < 14; i++, mask <<= 1) {
        if ((D_8005ED38[D_800D1F04].unk_80 & mask) && D_8005ED76[i].unk_00 != 0 &&
            D_8005ED81[i].unk_00 != marker && !(D_8005ED9C[i].unk_00 & 0x4000)) {
            D_8005ED98[i].actor->unk_C6 = arg1;
            D_8005ED98[i].actor->unk_C8 = arg2;
            D_8005ED98[i].actor->unk_CA = arg3;
            D_8005ED98[i].actor->unk_CC = 2;
        }
    }
}

BtlpNode *func_800C19BC(int index, int value) {
    int pos[3];
    BtlpNode *node;

    pos[0] = D_8005ED98[index].actor->unk_08;
    pos[1] = D_8005ED98[index].actor->unk_0C;
    pos[2] = 0;
    D_800D272C.unk_04 = D_800F83B0[0];
    node = func_80082440(&D_800D272C, 2, NULL, 5, 0, pos, 29, 14);
    node->unk_00 = 0x60000001;
    node->unk_BE = value;
    return node;
}
