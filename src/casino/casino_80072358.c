#include "types.h"
#include "casino.h"

void func_800722C8(void) {
    if (D_800A9DBC == 0) {
        if (D_800A9E68 == 1) {
            int *flags;

            flags = &D_800B1284;
            *flags |= 0x14;
        }
    }
    if (D_800A9DBC != 0) {
        if (D_800A9E68 == 0) {
            int *flags;

            flags = &D_800B1284;
            *flags &= ~0x10;
            *flags &= ~0x4;
        }
    }
}

void func_80072358(void) {
    if (D_800A9E68 < 6) {
        func_80073514(D_800A9E68, D_800A9DBC);
    }
    if ((D_800A9E68 == 0) || (D_800A9E68 >= 6)) {
        func_80073950(D_800A9E68, 2);
        func_800735D0(D_800A9E68, 2);
    }
}
