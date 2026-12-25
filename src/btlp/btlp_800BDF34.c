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
    BtlUnk8 **field;
    BtlpNode *node;

    /* D_800D2730 is UnkBtlp82728.unk_04; the callee takes the struct base. */
    if (D_800D1F04 < 5) {
        pos[0] = 0;
        pos[1] = -0x640000;
        pos[2] = 0;
    } else {
        pos[0] = 0;
        pos[1] = 0x640000;
        pos[2] = 0;
    }
    field = &D_800D2730;
    *field = *D_800F83B0;
    node = func_80082440((UnkBtlp82728 *)(field - 1), 2, 0, 5, 0, pos, 0x1D, 0xE);
    node->unk_D2 = 0x10;
    node->unk_00 |= 0x60000001;
}
