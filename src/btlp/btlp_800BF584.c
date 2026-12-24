#include "types.h"
#include "btlp.h"

void func_800BF584(void) {
    func_800BF500();
}

void func_800BF5A4(void) {
    func_800BF500();
}

void func_800BF5C4(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800BF5EC(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800BF614(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF640(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF66C(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF698(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF6C4(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF6F0(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF71C(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF748(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF774(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF7A0(void) {
    func_800C1A78(0x80, 0x80, 0x80, 0);
}

void func_800BF7CC(void) {
    BtlpNode *node;

    node = func_800C19BC(D_800F6E68, 0);
    node->unk_BC = 0x40;
    node->unk_0C -= 0x400000;
    node->unk_00 &= 0xBFFFFFFF;
}
