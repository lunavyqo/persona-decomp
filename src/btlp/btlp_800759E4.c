#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_80075950(u_char arg0) {
    u_short *table;
    int i;

    table = D_8005FB7C;
    i = 0;
    for (; i < 0x50; i++) {
        if ((*table & 0x1FF) == arg0) {
            if ((*table >> 9) < 0x63) {
                return (i << 16) | 2;
            }
            return i << 16;
        }
        table++;
    }

    table = D_8005FB7C;
    for (i = 0; i < 0x50; i++) {
        if ((*table & 0x1FF) == 0) {
            return (i << 16) | 1;
        }
        table++;
    }
    /* Not found. The failed loop test is already 0, which is this function's return value. */
}

int func_800759E4(int arg0, int arg1) {
    u_char *base;
    int off;
    int index;
    u_short id;
    u_short *table;

    /* Fixed non-linked 0x801C0000 archive buffer (see include/ram.h). */
    index = arg1 * 14 + arg0;
    table = D_800EB460->unk_3B4;
    table += index;
    id = *table;
    base = D_801C0000;
    off = *(int *)base;
    return *(int *)(base + (id * 4 + off)) + (int)base + off;
}
