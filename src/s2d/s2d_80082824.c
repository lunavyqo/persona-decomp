#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80082824(void) {
    u_char *slots;
    u_char i;
    u_char value;

    slots = D_8010B380;
    for (i = 0; i < 5; i++) {
        D_800BA1E4 = &D_800FC10C[i + 0x1B];
        value = slots[i];
        func_80067030(D_800A005C[i], i + 0x1B, 6, (u_char)(value % 5) * 16 + 0xD8,
                      (u_char)(value / 5) * 8 + 0x10);
        if (slots[i] == 0xFF) {
            D_800BA1E4->flags |= 0x8000;
        }
    }
}

short func_80082934(u_char arg0) {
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
    return count == D_800BA228;
}
