#include "types.h"
#include "ram.h"
#include "adv.h"

short func_8008FF24(u_short arg0) {
    u_short *table;
    short i;

    /* Fixed non-linked 0x801F267C halfword table (see include/ram.h). */
    table = D_801F267C;
    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}

short func_8008FF84(u_short arg0) {
    u_short *table;
    short i;

    /* Fixed 0x800EAE4C halfword table outside ADV.BIN (see include/ram.h). */
    table = D_800EAE4C;
    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}
