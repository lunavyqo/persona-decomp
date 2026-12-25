#include "types.h"
#include "casino.h"

void func_80082478(void) {
    CasinoGroup *group;
    CasinoGroup *base;

    if (D_800AAC78 == 0) {
        group = &D_8009FE78;
        func_8006CBD0(group, 0x40, 0, 0x800, 0, 0, 0, 0, 0, 0, 0);
        /* D_8009FE78 sits 21 CasinoGroup entries above D_8009FD28. */
        base = group - 21;
        func_8006CBD0(&base[D_800AA274], 0x20, 0, 0, 0, 0x140, 0, 0, 0, 0, 0);
    }
    if (D_800AAC78 >= 0x21) {
        func_8006AD38(0, 0x8C, 1);
        func_8006AD38(0x1C, 2, 0);
        func_8006AD38(0x26, 2, 0);
        D_800B20E5 = 0;
        D_800AAC78 = 8;
        D_800AA278 = D_800B20E7;
    }
}
