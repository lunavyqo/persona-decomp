#include "types.h"
#include "btlp.h"

void func_800AAD3C(void) {
    func_800A985C(D_800F6E20);
}

void func_800AAD64(void) {
    D_800F6E1C = func_800A96D4(D_800E2250, D_800D247C);
}

void func_800AAD9C(void) {
    func_800A985C(D_800F6E1C);
}

void func_800AADC4(BtlpUnkEC *arg0) {
    int i;
    u_short id;
    u_short *ids;

    ids = arg0->unk_20;
    for (i = 0; i < 7; i++) {
        id = ids[i];
        if (id != 0) {
            D_800F7FD8[i] = *(BtlpUnk10Bytes *)D_800448CC[id];
        } else {
            D_800F7FD8[i].unk_00[0] = 0xFF;
        }
    }
}

void func_800AAE58(void) {
    D_800F6E28 = func_800A96D4(D_800E22B8, D_800D248C);
}

void func_800AAE90(void) {
    func_800A985C(D_800F6E28);
}
