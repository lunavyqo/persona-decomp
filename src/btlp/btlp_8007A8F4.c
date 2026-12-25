#include "types.h"
#include "btlp.h"

void func_8007A8F4(BtlpBytes *arg0) {
    D_800EB9A4 = D_800EB99C + 8;
    D_800EB9A8 = D_800EB9A0 - 4;
    func_80079280(&arg0->unk_0C, D_800F7218[0]);
}

void func_8007A944(BtlpEntry *arg0) {
    switch ((arg0->flags >> 11) & 3) {
    case 0:
        D_800EB99C = 0;
        D_800EB9A0 = 0;
        break;
    case 1:
        D_800EB99C = -(arg0->unk_18 << 2);
        D_800EB9A0 = -(arg0->unk_1A << 2);
        break;
    case 2:
        D_800EB99C = -(arg0->unk_18 << 3);
        D_800EB9A0 = -(arg0->unk_1A << 3);
        break;
    }
}
