#include "types.h"
#include "casino.h"

void func_80091788(u_int *arg0) {
    int count;
    int i;
    int pos;
    u_int *entry;

    count = 0;
    for (i = 0, pos = 0x40, entry = arg0; i < 11; pos++, i++, entry++) {
        if (*entry != 0) {
            func_8006B51C(pos, 1, 0x7CE5);
            count++;
        } else {
            func_8006B51C(pos, 1, 0x7CA5);
        }
    }
    if (count != 0) {
        D_800AC488 = 1;
    } else {
        D_800AC488 = 0;
    }
}
