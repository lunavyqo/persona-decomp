#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800921B8(void) {
    u_char *bytes;
    void **sprites;
    u_char i;
    u_char value;

    bytes = D_800EB380;
    i = 0;
    sprites = D_8009D4AC;
    for (; i < 5; i++) {
        D_800A1110 = &D_800DC10C[i + 0x1B];
        value = bytes[i];
        func_80076F30(sprites[i], i + 0x1B, 6, (u_char)(value % 5) * 16 + 0xD8,
                      (u_char)(value / 5) * 8 + 0x10);
        if (bytes[i] == 0xFF) {
            D_800A1110->flags |= 0x8000;
        }
    }
}

short func_800922C4(u_char arg0) {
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
    return count == D_800A1154;
}
