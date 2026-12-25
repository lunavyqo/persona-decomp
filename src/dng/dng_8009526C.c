#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8009526C(int arg0) {
    u_char *base;
    u_char i;

    base = D_801F2AC4;
    D_801F2AC6 = arg0;
    for (i = 0; i < 8; i++) {
        D_8009CD20[i].unk_00 = (base[2] & 7) * 32;
        D_8009CD20[i].unk_01 = (base[2] >> 3) * 56 - 56;
        D_8009CD20[i].unk_06 = base[2] + 0x1F8;
    }
    D_8009CD68 = (base[2] & 7) * 32;
    D_8009CD69 = (base[2] >> 3) * 56 - 56;
    D_8009CD6E = base[2] + 0x1F8;
}
