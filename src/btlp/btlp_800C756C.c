#include "types.h"
#include "slus.h"
#include "btlp.h"

int func_800C756C(int arg0) {
    u_char *base;
    u_char *entry;
    int i;

    /* extra base temp. Direct D_8004F4F0[arg0] schedules *25 before the address load. */
    base = &D_8004F4F0[0][0];
    entry = base + arg0 * 25;
    for (i = 0; i < 25; i++) {
        if (entry[i] != 0xFF) {
            return 0;
        }
    }
    return 1;
}

int func_800C75B8(int arg0) {
    u_char *base;
    u_char *entry;
    int i;
    int ref_count;
    int row_count;

    i = 0;
    ref_count = 0;
    row_count = 0;
    base = &D_8004F4F0[0][0];
    entry = base + arg0 * 25;
    for (; i < 25; i++) {
        if (entry[i] != 0xFF) {
            row_count++;
        }
        if (D_8004F4F0[8][i] != 0xFF) {
            ref_count++;
        }
    }
    return ref_count == row_count;
}
