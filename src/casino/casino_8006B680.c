#include "types.h"
#include "slus.h"
#include "casino.h"

void func_8006B680(void) {
    int i;
    short idx;

    for (i = 0; i < D_800A9C88.unk_10[D_800AA8A0]; i++) {
        idx = D_800A9C88.unk_08[D_800AA8A0][i];
        D_800B1748[D_800AA8A0][idx].unk_0E = D_800A9C88.unk_00[D_800AA8A0][i];
    }
    D_800A9C88.unk_10[D_800AA8A0] = 0;
}

void func_8006B74C(short arg0, short arg1, u_char arg2) {
    short count;
    short otherCount;

    otherCount = D_800B1FE4.unk_50[!D_800AA8A0];
    count = D_800B1FE4.unk_50[D_800AA8A0];
    D_800B1FE4.unk_00[!D_800AA8A0][otherCount] = arg0;
    D_800B1FE4.unk_00[D_800AA8A0][count] = arg0;
    D_800B1FE4.unk_20[!D_800AA8A0][otherCount] = arg1;
    D_800B1FE4.unk_20[D_800AA8A0][count] = arg1;
    D_800B1FE4.unk_40[!D_800AA8A0][otherCount] = arg2;
    D_800B1FE4.unk_40[D_800AA8A0][count] = arg2;
    D_800B1FE4.unk_50[!D_800AA8A0]++;
    D_800B1FE4.unk_50[D_800AA8A0]++;
}

void func_8006B870(void) {
    int i;
    int j;
    int start;
    int duration;
    u_char attr;
    CasinoPoolEntry *entry;

    for (i = 0; i < (short)D_800B1FE4.unk_50[D_800AA8A0]; i++) {
        start = D_800B1FE4.unk_00[D_800AA8A0][i];
        duration = D_800B1FE4.unk_20[D_800AA8A0][i];
        attr = D_800B1FE4.unk_40[D_800AA8A0][i];
        for (j = start; j < start + duration; j++) {
            entry = D_800B1748[D_800AA8A0];
            func_8002C650(entry + j, attr);
        }
    }
    D_800B1FE4.unk_50[D_800AA8A0] = 0;
}
