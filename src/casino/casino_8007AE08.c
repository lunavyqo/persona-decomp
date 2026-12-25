#include "types.h"
#include "casino.h"

void func_8007AE08(void) {
    int state;

    state = D_800AAC78;
    if (state == 4) {
        func_8006C1C0(D_8009D054, 0, 8, 0, -0x10, state);
        func_8006C1C0(D_8009CFCC, 0, 8, 0, -0x10, state);
        func_8006C1C0(D_8009CF64, 0x58, 0x28, -0xB0, -0x50, 8);
    }
    if (D_800AAC78 == 12) {
        func_8006AD38(0x39B, 1, 0);
        func_8006AD38(0x39C, 0x15, 0);
        if (D_800B1D04[0] == 8) {
            D_800AA278 = 0x76;
            D_800A9988 = 0x71;
        } else {
            D_800AA278 = 0x1B;
        }
        D_800AAC78 = -1;
    }
}
