#include "types.h"
#include "btlp.h"

void func_800BE028(void) {
    func_800C1A78(0xFF, 0xFF, 0xFF, 0);
}

void func_800BE054(void) {
    func_800C1A78(0xFF, 0xFF, 0xFF, 0);
}

void func_800BE080(void) {
    func_800C1A78(0xFF, 0xFF, 0xFF, 0);
}

BtlpNode *func_800BE0AC(void) {
    int i;
    BtlpNode *prev;
    BtlpNode *node;

    i = 2;
    prev = NULL;
    for (; i >= 0; i--) {
        node = func_800BB684();
        node->unk_4C = prev;
        prev = node;
        node->unk_10 = i * -0x140000;
        node->unk_D2 = i + 0x10;
        node->unk_BE = i * 4;
    }
    func_800C5E6C(node, 0x1F40, 0x1F40, 0x1000);
    return node;
}
