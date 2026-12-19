#include "types.h"
#include "casino.h"

void func_8006AD38(short arg0, short arg1, int arg2) {
    int i;

    for (i = 0; i < arg1; i++) {
        D_800B1754[i + arg0] = arg2;
    }
}

void func_8006AD80(short arg0, short arg1, short arg2, short arg3, u_short arg4, u_short arg5,
                   u_short arg6, u_short arg7, int arg8) {
    int count;
    int otherCount;

    otherCount = D_800B5D58.unk_10[!D_800AA8A0];
    count = D_800B5D58.unk_10[D_800AA8A0];
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_00 = arg0;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_02 = arg1;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_04 = arg2;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_06 = arg3;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_08 = arg4;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_0A = arg5;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_0C = arg6;
    D_800B5D58.unk_00[!D_800AA8A0][otherCount].unk_0E = arg7;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_00 = arg0;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_02 = arg1;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_04 = arg2;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_06 = arg3;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_08 = arg4;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_0A = arg5;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_0C = arg6;
    D_800B5D58.unk_00[D_800AA8A0][count].unk_0E = arg7;
    D_800B5D58.unk_08[!D_800AA8A0][otherCount] = arg8;
    D_800B5D58.unk_08[D_800AA8A0][count] = arg8;
    D_800B5D58.unk_10[!D_800AA8A0]++;
    D_800B5D58.unk_10[D_800AA8A0]++;
}

void func_8006AFB4(void) {
    int i;
    short index;

    for (i = 0; i < D_800B5D58.unk_10[D_800AA8A0]; i++) {
        index = D_800B5D58.unk_08[D_800AA8A0][i];
        D_800B1748[D_800AA8A0][index].unk_08 = D_800B5D58.unk_00[D_800AA8A0][i].unk_00;
        D_800B1748[D_800AA8A0][index].unk_0A = D_800B5D58.unk_00[D_800AA8A0][i].unk_02;
        D_800B1748[D_800AA8A0][index].unk_10 = D_800B5D58.unk_00[D_800AA8A0][i].unk_04;
        D_800B1748[D_800AA8A0][index].unk_12 = D_800B5D58.unk_00[D_800AA8A0][i].unk_06;
        D_800B1748[D_800AA8A0][index].unk_18 = D_800B5D58.unk_00[D_800AA8A0][i].unk_08;
        D_800B1748[D_800AA8A0][index].unk_1A = D_800B5D58.unk_00[D_800AA8A0][i].unk_0A;
        D_800B1748[D_800AA8A0][index].unk_20 = D_800B5D58.unk_00[D_800AA8A0][i].unk_0C;
        D_800B1748[D_800AA8A0][index].unk_22 = D_800B5D58.unk_00[D_800AA8A0][i].unk_0E;
    }
    D_800B5D58.unk_10[D_800AA8A0] = 0;
}

void func_8006B130(short arg0, short arg1, short arg2, short arg3, u_short arg4, u_short arg5,
                   int arg6) {
    int count;
    int otherCount;

    otherCount = D_800A9964.unk_20[!D_800AA8A0];
    count = D_800A9964.unk_20[D_800AA8A0];
    D_800A9964.unk_00[!D_800AA8A0][otherCount].unk_00 = arg0;
    D_800A9964.unk_00[!D_800AA8A0][otherCount].unk_02 = arg1;
    D_800A9964.unk_00[!D_800AA8A0][otherCount].unk_04 = arg2;
    D_800A9964.unk_00[!D_800AA8A0][otherCount].unk_06 = arg3;
    D_800A9964.unk_00[D_800AA8A0][count].unk_00 = arg0;
    D_800A9964.unk_00[D_800AA8A0][count].unk_02 = arg1;
    D_800A9964.unk_00[D_800AA8A0][count].unk_04 = arg2;
    D_800A9964.unk_00[D_800AA8A0][count].unk_06 = arg3;
    D_800A9964.unk_08[!D_800AA8A0][otherCount] = arg4;
    D_800A9964.unk_08[D_800AA8A0][count] = arg4;
    D_800A9964.unk_10[!D_800AA8A0][otherCount] = arg5;
    D_800A9964.unk_10[D_800AA8A0][count] = arg5;
    D_800A9964.unk_18[!D_800AA8A0][otherCount] = arg6;
    D_800A9964.unk_18[D_800AA8A0][count] = arg6;
    D_800A9964.unk_20[!D_800AA8A0]++;
    D_800A9964.unk_20[D_800AA8A0]++;
}

void func_8006B2F4(void) {
    int i;
    short index;
    short *indices;
    CasinoQueueEntry8 *entries;
    CasinoQueueEntry8 *entry;

    for (i = 0; i < D_800A9964.unk_20[D_800AA8A0]; i++) {
        indices = D_800A9964.unk_18[D_800AA8A0];
        index = indices[i];
        entries = D_800A9964.unk_00[D_800AA8A0];
        entry = &entries[i];
        {
            u_short uv;

            uv = entry->unk_00;
            D_800B1748[D_800AA8A0][index].unk_0C = uv;
        }
        {
            u_short uv;

            uv = entry->unk_02;
            D_800B1748[D_800AA8A0][index].unk_0D = uv;
        }
        D_800B1748[D_800AA8A0][index].unk_14 = entry->unk_00 + entry->unk_04;
        {
            u_short uv;

            uv = entry->unk_02;
            D_800B1748[D_800AA8A0][index].unk_15 = uv;
        }
        {
            u_short uv;

            uv = entry->unk_00;
            D_800B1748[D_800AA8A0][index].unk_1C = uv;
        }
        D_800B1748[D_800AA8A0][index].unk_1D = entry->unk_02 + entry->unk_06;
        D_800B1748[D_800AA8A0][index].unk_24 = entry->unk_00 + entry->unk_04;
        D_800B1748[D_800AA8A0][index].unk_25 = entry->unk_02 + entry->unk_06;
        D_800B1748[D_800AA8A0][index].unk_16 = D_800A9964.unk_08[D_800AA8A0][i];
        D_800B1748[D_800AA8A0][index].unk_0E = D_800A9964.unk_10[D_800AA8A0][i];
    }
    D_800A9964.unk_20[D_800AA8A0] = 0;
}

void func_8006B51C(int arg0, short arg1, u_short arg2) {
    int i;

    for (i = (short)arg0; i < (short)arg0 + arg1; i++) {
        func_8006B590(i, arg2);
    }
}

void func_8006B590(short arg0, u_short arg1) {
    short count;
    short otherCount;

    otherCount = D_800A9C88.unk_10[!D_800AA8A0];
    count = D_800A9C88.unk_10[D_800AA8A0];
    D_800A9C88.unk_08[!D_800AA8A0][otherCount] = arg0;
    D_800A9C88.unk_08[D_800AA8A0][count] = arg0;
    D_800A9C88.unk_00[!D_800AA8A0][otherCount] = arg1;
    D_800A9C88.unk_00[D_800AA8A0][count] = arg1;
    D_800A9C88.unk_10[!D_800AA8A0]++;
    D_800A9C88.unk_10[D_800AA8A0]++;
}
