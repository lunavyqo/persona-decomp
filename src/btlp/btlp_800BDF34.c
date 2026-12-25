#include "types.h"
#include "btlp.h"

void func_800BDF34(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800BDF5C(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BDF88(void) {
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
    node->unk_00 |= 0x60000001;
}
