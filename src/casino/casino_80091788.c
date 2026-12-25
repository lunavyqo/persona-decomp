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

void func_80091834(void) {
    signed char *flag;
    int index;
    u_int *base;
    u_int *slot;
    short *id;
    u_int slot_val;
    u_int total;

    index = (signed char)D_800A9D79;
    flag = &D_800B0D26;
    if (*flag == 0) {
        return;
    }
    *flag = 0;
    if (D_800AA938 >= 10) {
        base = D_800AAC8C;
        slot = base + index;
        if (*slot < 100) {
            id = &D_800A9C70;
            func_8001D964(*id);
            func_8001D304(*id, 1, 1);
            slot_val = *slot;
            total = D_800AA938;
            *slot = slot_val + 10;
            D_800AA938 = total - 10;
        }
    } else {
        func_8006E668(&D_800A9C64, 0x13B1F8, D_800B1248);
    }
}
