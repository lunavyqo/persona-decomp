#include "types.h"
#include "btlp.h"

void func_80075434(void) {
    int i;

    D_800EB284 = 0;
    for (i = 0; i < 3; i++) {
        if (D_800EB358[i].unk_1A != 0) {
            D_800EB284 |= 1 << i;
        }
    }
}

int func_80075490(u_char *arg0) {
    u_char *entry;
    int i;

    entry = D_800C8D00;
    for (i = 0; i < 18; i++) {
        if (*arg0 == *entry++) {
            arg0++;
            if (*arg0 == *entry || *entry == 0xFF) {
                break;
            }
        }
        entry++;
    }
    return i == 18;
}
