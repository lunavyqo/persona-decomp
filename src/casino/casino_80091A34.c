#include "types.h"
#include "casino.h"

void func_80091A34(void) {
    signed char *flag;
    u_int *slot;
    short *id;
    int index;
    u_int amount;
    u_int slot_val;
    u_int total;

    index = (signed char)D_800A9D79;
    flag = &D_800B0D29;
    if (*flag != 0) {
        index <<= 2;
        slot = (u_int *)((u_char *)D_800AAC8C + index);
        *flag = 0;
        amount = *slot;
        if (amount >= 10) {
            id = &D_800A9C6E;
            func_8001D964(*id);
            func_8001D304(*id, 1, 1);
            slot_val = *slot;
            total = D_800AA938;
            *slot = slot_val - amount;
            D_800AA938 = total + amount;
        }
    }
}

void func_80091AE8(void) {
    signed char *flag;
    int index;
    u_char count;
    u_int amount;
    short *id;

    flag = &D_800B0D27;
    count = 0;
    if (*flag != 0) {
        *flag = 0;
        index = 0;
        do {
            amount = D_800AAC8C[index];
            if (amount >= 10) {
                count++;
                D_800AAC8C[index] = 0;
                D_800AA938 += amount;
                func_800924D8(index);
            }
            index++;
        } while (index < 11);
        if (count != 0) {
            id = &D_800A9C6E;
            func_8001D964(*id);
            func_8001D304(*id, 1, 1);
        }
    }
}
