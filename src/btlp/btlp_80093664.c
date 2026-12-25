#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_80093664(void *arg0, int arg1, int arg2) {
    u_char loc[4];

    func_80026A34(arg1, loc);
    func_8001203C(loc, arg2, arg0);
    while (D_80057028 != -1) {
        func_80081CFC();
    }
}

void func_800936E0(void *arg0, int arg1, int arg2) {
    u_char loc[4];

    func_80026A34(arg1, loc);
    func_8001203C(loc, arg2, arg0);
}

void func_8009372C(int *arg0, int arg1) {
    int index;
    int slot;
    int off0;
    int off1;
    int off2;
    u_char *base;

    index = D_800F852C[arg1];
    func_80093664(arg0, D_800F6E6C + D_800DBEAC[index + 0xC8],
                  D_800DBEAC[index + 0xC9] - D_800DBEAC[index + 0xC8]);
    slot = arg1 / 2 - 5;
    off0 = arg0[0];
    off1 = arg0[1];
    off2 = arg0[2];
    base = (u_char *)arg0;
    /* The loaded words are byte offsets from the buffer. */
    off0 += (int)base;
    off1 += (int)base;
    off2 += (int)base;
    D_800F7A48[slot].unk_0C = 2;
    D_800F7A48[slot].unk_04 = (void *)off0;
    D_800F7A48[slot].unk_00 = (void *)off1;
    D_800F7A48[slot].unk_08 = (void *)off2;
}
