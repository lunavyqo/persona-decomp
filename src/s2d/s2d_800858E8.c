#include "types.h"
#include "ram.h"
#include "s2d.h"

typedef struct S2dUnkF8D0 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} S2dUnkF8D0;

extern S2dUnkF8D0 D_8009F8D0[8];
extern u_char D_8009F918;
extern u_char D_8009F919;
extern u_short D_8009F91E;

void func_800858E8(u_char arg0) {
    u_char i;
    u_char *base;

    base = D_801F2AC4;
    base[2] = arg0;
    for (i = 0; i < 8; i++) {
        D_8009F8D0[i].unk_00 = (base[2] & 7) << 5;
        D_8009F8D0[i].unk_01 = ((base[2] >> 3) * 56) - 56;
        D_8009F8D0[i].unk_06 = base[2] + 0x1F8;
    }
    D_8009F918 = (base[2] & 7) << 5;
    D_8009F919 = ((base[2] >> 3) * 56) - 56;
    D_8009F91E = base[2] + 0x1F8;
}
