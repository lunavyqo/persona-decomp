#include "types.h"
#include "btlp.h"

void func_800ABA84(void) {
    func_800A985C(D_800F6DEC);
}

void func_800ABAAC(void) {
    D_800D1EEE = 0;
    D_800F6DF0 = func_800A96D4(D_800E2130, D_800D23BC);
}

void func_800ABAEC(void) {
    func_800A985C(D_800F6DF0);
}

void func_800ABB14(void) {
    D_800F6DF4 = func_800A96D4(D_800E2070, D_800D253C);
}

void func_800ABB4C(void) {
    func_800A985C(D_800F6DF4);
}

void func_800ABB74(void) {
    int pos[3];
    BtlpNode *node;

    pos[0] = 0xA00000;
    pos[1] = 0x780000;
    pos[2] = 0;
    node = func_800A96D4(D_800E2090, pos);
    D_800F710C = node;
    node->unk_00 |= 0x40000000;
}
