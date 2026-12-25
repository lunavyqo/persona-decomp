#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008E1A4(void) {
    u_char i;
    u_char *table;
    u_char *cell;
    u_int value;
    u_char quot;

    table = D_800EB380;
    i = 0;
    do {
        D_800BD0F0 = &D_800DC838[i];
        cell = table + i;
        value = *cell;
        quot = value / 5;
        func_80067540(D_800B9FFC[i], i + 0x1B, 6, ((u_char)(value % 5) << 4) + 0xD8,
                      (quot << 3) + 0x10);
        if (*cell == 0xFF) {
            D_800BD0F0->flags |= 0x8000;
        }
        i++;
    } while (i < 5);
}

short func_8008E2B4(u_char arg0) {
    u_char *row;
    u_char value;
    short max;
    short count;
    short i;

    max = 0;
    count = -1;
    row = D_801F2584 + (arg0 * 25);
    for (i = 0; i < 25; i++) {
        value = row[i];
        if (value != 0xFF) {
            count++;
            if (max < value) {
                max = value;
            }
        }
    }
    if (count == -1) {
        return -1;
    }
    return count == D_800BD130;
}