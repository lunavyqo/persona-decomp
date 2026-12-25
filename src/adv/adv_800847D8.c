#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_80084748(u_char arg0, u_char arg1) {
    u_char i;

    i = 0;
    do {
        if (arg0 == D_801F15E0[i].unk_14 && arg1 == D_801F15E0[i].unk_15 &&
            D_801F15E0[i].unk_04 != 0xFFFF) {
            return i;
        }
        i++;
    } while (i < 32);
    return 0xFF;
}

void func_800847D8(u_short arg0, u_short arg1) {
    int level;
    int sentinel;
    int mark;
    u_short *cursor;
    u_short *end;

    level = D_801F15EC[arg0].unk_09;
    sentinel = 0xFFFF;
    mark = 0x20;
    cursor = &D_801F15EC[0].unk_00;
    end = &D_801F15EC[25].unk_00;
    do {
        /* Volatile loads stay on this pointer. A plain load is moved onto a
         * second pointer at -O2. The end test is a signed address compare. */
        if (((volatile u_short *)cursor)[-4] != sentinel &&
            level >= ((volatile u_char *)cursor)[9]) {
            *cursor = mark;
        } else {
            *cursor = 0;
        }
        cursor += 22; /* one 0x2C-byte record */
    } while ((int)cursor < (int)end);
}
