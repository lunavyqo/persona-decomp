#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_80095160(short slot, short type) {
    int i;
    int best;
    int id;

    D_800BDA6C = func_80094B7C(D_801F1BCC[slot].unk_3E - 1, type);
    func_8008E5F4(slot, type);
    i = 0;
    best = 0;
    for (; i <= D_800BDA6C; i++) {
        id = D_800EAE4C[i] & 0x1FF;
        if (id != 0 && D_800448CC[id][0xE] > D_800448CC[D_800EAE4C[best] & 0x1FF][0xE]) {
            best = i;
        }
    }
    best = D_800EAE4C[best] & 0x1FF;
    if (best != 0) {
        func_8008E550(slot, type, best);
    }
}

int func_80095294(short slot, short type) {
    int i;
    int best;
    int id;
    int last;

    last = func_80094B7C(D_801F1BCC[slot].unk_3E - 1, type);
    i = 0;
    best = 0;
    for (; i <= last; i++) {
        id = D_800EAE4C[i] & 0x1FF;
        if (id != 0 && D_800448CC[id][0xE] > D_800448CC[D_800EAE4C[best] & 0x1FF][0xE]) {
            best = i;
        }
    }
    return D_800EAE4C[best] & 0x1FF;
}
