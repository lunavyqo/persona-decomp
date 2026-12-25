#include "types.h"
#include "casino.h"

void func_8008E9FC(void) {
    int i;
    u_char idx;

    if (D_800AAC78 == 0) {
        func_80069464();
    }
    if (D_800AAC78 == 1) {
        func_80069540();
    }
    if (D_800AAC78 == 2) {
        func_80069698();
    }
    if (D_800AAC78 == 3) {
        func_8006E4A4();
        func_800908A4();
        func_80094764();
        func_80090DD0();
        func_80092488();
        func_8006D230(0, 0x1A0, 0x80, 0x80, 0x80, 0x20);
        for (i = 0; i < 11; i++) {
            idx = (u_char)i;
            func_80092544(idx);
            func_80092740(idx, D_800A41B4[i]);
        }
    }
    if (D_800AAC78 == 0x13) {
        D_800AAC78 = -1;
        D_800AA278 = 0x12;
    }
}

void func_8008EB24(void) {
    int i;
    u_char *ptr;
    int *flags;

    if (D_800AAC78 == 0) {
        func_8006C1C0(D_800A6E18, 0x140, 0, 0, 0, 0x20);
        func_8006C1C0(D_800A6E74, -0x140, 0, 0, 0, 0x20);
        func_8006C1C0(D_800A6ED0, 0x140, 0, 0, 0, 0x20);
        D_800A9B98 = 0;
        for (i = 7, ptr = &D_800B212F; i >= 0; i--, ptr--) {
            *ptr = 0;
        }
        func_800684D4(D_800B0D20);
        func_800684D4(D_800AA254);
    }
    if (D_800AAC78 == 0x18) {
        func_8006C1C0(D_800A6C8C, 0, -0x28, 0, 0x50, 8);
    }
    if (D_800AAC78 >= 0x20) {
        func_8006AD38(0xDA, 0xC, 1);
        D_800AAC78 = -1;
        D_800AA278 = 0x26;
        flags = &D_800B1284;
        *flags = *flags | 1;
    }
}
