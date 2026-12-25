#include "types.h"
#include "ram.h"
#include "s2d.h"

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
