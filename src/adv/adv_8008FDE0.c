#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008FC8C(void) {
    u_short *table;
    u_short first;
    u_short second;
    u_short count;
    u_short bits;
    u_short i;
    u_short j;

    table = D_800EAE4C;
    for (i = 0; i < 383; i++) {
        for (j = i + 1; j < 383; j++) {
            first = table[i];
            second = table[j];
            if ((first & 0x1FF) == (second & 0x1FF)) {
                count = (first >> 9) + (second >> 9);
                if (count >= 100) {
                    count = 99;
                }
                table[i] = (count << 9) + (first & 0x1FF);
                table[j] = 0;
            }
        }
    }
    for (i = 0; i < 383; i++) {
        bits = table[i];
        if ((bits >> 9) == 0 || (bits & 0x1FF) == 0) {
            table[i] = 0;
        }
    }
    for (i = 0; i < 383; i++) {
        if (table[i] == 0) {
            for (j = i + 1; j < 383; j++) {
                bits = table[j];
                if (bits != 0) {
                    table[i] = bits;
                    table[j] = 0;
                    break;
                }
            }
        }
    }
}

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

void func_8008FEB0(int arg0, int arg1) {
    u_short *table;
    short index;
    int adjusted;
    u_short *entry;

    table = D_800EAE4C;
    index = func_8008FF84(arg0);
    entry = &table[index];
    adjusted = (short)(((u_int)*entry >> 9) - arg1);
    *entry = (arg0 & 0x1FF) + (adjusted << 9);
}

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
