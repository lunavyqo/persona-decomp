#include "types.h"
#include "casino.h"

void func_80092244(void) {
    /* Separate scopes preserve the retail flags-address reload between update groups. */
    int offset;

    {
        int *flags;

        flags = &D_800B1284;
        if ((((u_int)*flags >> 4) & 1) != (((u_int)*flags >> 5) & 1)) {
            if (*flags & 0x10) {
                offset = 0x800;
            } else {
                offset = -0x800;
            }
            func_8006CBD0(D_800A6DC4, 0x20, offset, 0, 0, 0, 0, 0, 0, 0, 0);
            *flags = (*flags & ~0x20) | ((*flags << 1) & 0x20);
        }
    }

    {
        int *flags;

        flags = &D_800B1284;
        if ((*flags & 1) != (((u_int)*flags >> 1) & 1)) {
            func_8006CBD0(D_800A7418, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
            *flags = (*flags & ~2) | ((*flags & 1) << 1);
        }

        if ((((u_int)*flags >> 2) & 1) != (((u_int)*flags >> 3) & 1)) {
            func_8006CBD0(D_800A74A0, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
            *flags = (*flags & ~8) | ((*flags << 1) & 8);
        }
    }
}

void func_800923C0(void) {
    short *param;
    int diff;

    diff = (signed char)D_800A9D79 - (signed char)D_800A9D7B;
    if (diff != 0) {
        param = &D_800A9C7A;
        func_8001D964(*param);
        func_8001D304(*param, 1, 1);
        func_8006CBD0(D_800A7390, 1, 0, 0, 0, 0, diff * 0x10, 0, 0, 0, 0);
        if (D_800AC488 == 0) {
            D_800AC482 = 1;
            D_800AC486 = 1;
            D_800AC484 = 0;
        }
    }
}

void func_80092488(void) {
    D_800A9D7C = 0xB;
    D_800A9D7D = 0xB;
    D_800A9D7A = 0;
    D_800A9D78 = 0;
    D_800A9D7B = 0;
    D_800A9D79 = 0;
    D_800A9D7E = 1;
    D_800A9D7F = 1;
}

void func_800924D8(u_char arg0) {
    if (D_800AAC8C[arg0] != D_800AAC8C[arg0 + 11]) {
        func_80092544(arg0);
        D_800AAC8C[arg0 + 11] = D_800AAC8C[arg0];
    }
}
