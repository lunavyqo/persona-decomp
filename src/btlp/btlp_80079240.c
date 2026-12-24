#include "types.h"
#include "btlp.h"

int func_80079240(BtlpEntry *arg0) {
    arg0->unk_38 -= 0xC8;
    arg0->unk_3C -= 0xC8;
    if (arg0->unk_38 < 0) {
        arg0->unk_38 = 0;
        arg0->unk_3C = 0;
        arg0->unk_40 = 0x1000;
        arg0->unk_0A = 0;
    }
    return 1;
}
