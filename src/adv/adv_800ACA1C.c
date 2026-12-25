#include "types.h"
#include "adv.h"

short func_800ACA1C(short arg0, short arg1) {
    int i;
    u_char *record;

    record = D_80041C44 + arg0 * 0x38;
    for (i = 0; i < 5; i++) {
        if (*(record + i + 0x2E) == arg1) {
            return i;
        }
    }
    return -1;
}

short func_800ACA80(short arg0, short arg1) {
    u_char *entry;
    int i;

    entry = D_8004B6D4[arg0].unk_00;
    for (i = 0; i < 6; i++) {
        if (entry[i] == arg1) {
            return i;
        }
    }
    return -1;
}
