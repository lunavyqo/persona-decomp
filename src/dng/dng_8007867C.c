#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8007867C(u_short arg0) {
    int idx;
    u_int flags;
    u_short clut;

    idx = arg0;
    flags = D_800E1E4C;
    D_800A1808[idx] = arg0 + 1;
    D_800E224C[idx + 1].unk_00 = ((idx + 1) & 0xF) << 4;
    clut = D_800E224C[idx + 1].unk_02;
    D_800E224C[idx + 1].unk_01 = (arg0 + 1) & 0xF0;
    clut = (clut & 0xFFC0) + 0x3C;
    D_800E224C[idx + 1].unk_02 = clut + ((flags >> 4) & 7);
}
