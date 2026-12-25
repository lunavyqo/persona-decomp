#include "types.h"
#include "casino.h"

void func_8007FBE8(void) {
    if (D_800A9DBC == 0) {
        if (D_800A9E68 == 1) {
            if (D_800AAC5C == 0) {
                int *flags;

                flags = &D_800B1284;
                *flags |= 0x14;
            }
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
