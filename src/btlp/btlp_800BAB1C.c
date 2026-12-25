#include "types.h"
#include "btlp.h"

BtlpNode *func_800BAAAC(void) {
    int index;

    index = D_8005ED98[D_800D1F04].unk_62;
    D_800CEE12 = 0xFF;
    D_800CEE14 = 0xFF;
    D_800CEE16 = 0xFF;
    D_800CEE10 = 0x60;
    return func_800C19BC(index, 4);
}

BtlpNode *func_800BAB1C(void) {
    return func_800BAAAC();
}
