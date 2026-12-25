#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008FDE0(int arg0, int arg1) {
    u_short *table;
    short index;
    u_short bits;
    short count;
    int packed;
    int id;

    /* 0x800EAE4C is a fixed halfword table outside ADV.BIN (see include/ram.h). */
    table = D_800EAE4C;
    index = func_8008FF84(arg0 & 0xFFFF);
    if (index < 0) {
        do {
            index++;
            bits = table[index];
        } while ((bits >> 9) != 0 && (bits & 0x1FF) != 0);
        table[index] = 0;
    }
    id = arg0 & 0x1FF;
    count = arg1 + (table[index] >> 9);
    if (count >= 100) {
        count = 99;
    }
    packed = count << 9;
    table[index] = id + packed;
}
