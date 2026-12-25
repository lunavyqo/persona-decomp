#include "types.h"
#include "dng.h"

typedef struct DngWordQuad {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
} DngWordQuad;

extern DngWordQuad D_8009AC24[];
extern int D_8009ACC4[][7];
extern int D_8009ADC0[];

void func_80074CE4(int arg0) {
    int i;
    int id;

    for (i = 0; i < 7; i++) {
        id = D_8009ACC4[D_8009ADC0[arg0]][i];
        D_800A1EE4->unk_00000[82 + i].unk_08 = D_8009AC24[id].unk_00;
        D_800A1EE4->unk_00000[82 + i].unk_0A = D_8009AC24[id].unk_04;
        D_800A1EE4->unk_00000[82 + i].unk_0E = D_8009AC24[id].unk_08;
        D_800A1EE4->unk_00000[82 + i].unk_0F = D_8009AC24[id].unk_0C;
    }
    if (arg0 >= 10) {
        D_800A1EE4->unk_00000[89].unk_00 &= 0x7FFFFFFF;
    } else {
        D_800A1EE4->unk_00000[89].unk_00 |= 0x80000000;
    }
}
