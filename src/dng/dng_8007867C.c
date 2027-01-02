#include "types.h"
#include "ram.h"
#include "dng.h"

typedef struct DngTile {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} DngTile;

void func_8007867C(u_short arg0) {
    int idx;
    u_int flags;
    u_short clut;

    idx = arg0;
    flags = D_800E1E4C;
    D_800A1808[idx] = arg0 + 1;
    ((DngTile *)D_800E224C)[idx + 1].unk_00 = ((idx + 1) & 0xF) << 4;
    clut = ((DngTile *)D_800E224C)[idx + 1].unk_02;
    ((DngTile *)D_800E224C)[idx + 1].unk_01 = (arg0 + 1) & 0xF0;
    clut = (clut & 0xFFC0) + 0x3C;
    ((DngTile *)D_800E224C)[idx + 1].unk_02 = clut + ((flags >> 4) & 7);
}
