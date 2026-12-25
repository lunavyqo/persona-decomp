#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800A83F8(void) {
    int i;
    short *ids;
    short result;
    int flag;

    func_80069310(D_800EF580, 0, 0x16, 0x20, 0x28);
    i = 0;
    ids = D_800BB2FC;
    do {
        result = func_800A85A4((short)i);
        flag = result == 0;
        func_800911CC(*ids, D_800EF580 + (i / 2) * 40 + (i & 1) * 12, (u_short)(flag * 0xD7), 0);
        ids++;
        i++;
    } while (i < 32);
}
