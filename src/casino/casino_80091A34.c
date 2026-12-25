#include "types.h"
#include "casino.h"

void func_80091A34(void) {
    signed char *flag;
    short *id;
    int index;
    u_int amount;

    index = (signed char)D_800A9D79;
    flag = &D_800B0D29;
    if (*flag != 0) {
        *flag = 0;
        if (D_800AAC8C[index] >= 10) {
            amount = D_800AAC8C[index];
            id = &D_800A9C6E;
            func_8001D964(*id);
            func_8001D304(*id, 1, 1);
            D_800AAC8C[index] -= amount;
            D_800AA938 += amount;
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
