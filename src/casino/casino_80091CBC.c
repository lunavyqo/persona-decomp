#include "types.h"
#include "casino.h"

void func_80091BB8(void) {
    if (D_800AC488 != D_800AC489) {
        if (D_800AC488 != 0) {
            int *flags;

            flags = &D_800B1284;
            D_800AC486 = 1;
            *flags |= 0x14;
        } else {
            int *flags;

            flags = &D_800B1284;
            D_800AC482 = 1;
            D_800AC484 = 0;
            *flags &= ~0x10;
            *flags &= ~4;
        }
        D_800AC489 = D_800AC488;
    }
}

void func_80091C48(void) {
    if ((D_800AC488 == 0) && (D_800AC482 == 1)) {
        D_800AC484++;
        if ((short)D_800AC484 >= 600) {
            D_800AC484 = 0;
            D_800AC482 = 0;
            D_800AC486 = 0;
        }
    }
}

void func_80091CBC(void) {
    if (D_800AC486 != D_800AC487) {
        if (D_800AC486 == 0) {
            func_8006C1C0(D_800A6E18, -8, -8, 0x16, 0x16, 8);
            func_8006C1C0(D_800A6E74, -8, -8, 0x16, 0x16, 8);
            func_8006C1C0(D_800A6ED0, -8, -8, 0x16, 0x16, 8);
            func_8006C1C0(D_800A6C8C, -8, -8, 0x16, 0x16, 8);
        } else {
            func_8006C1C0(D_800A6E18, 8, 8, -0x16, -0x16, 8);
            func_8006C1C0(D_800A6E74, 8, 8, -0x16, -0x16, 8);
            func_8006C1C0(D_800A6ED0, 8, 8, -0x16, -0x16, 8);
            func_8006C1C0(D_800A6C8C, 8, 8, -0x16, -0x16, 8);
        }
        D_800AC487 = D_800AC486;
    }
}

void func_80091E14(void) {
    short *slot;
    u_short *object;
    int *flags;

    slot = &D_800A9C6C;
    func_8001D964(*slot);
    func_8001D304(*slot, 1, 1);
    D_800AC480 = 0;
    D_800AC481 = 0;
    D_800B5488 = 0;
    D_800AC493 = 1;
    object = &D_800B1D0C;
    func_80093A1C(object);
    func_80093BC8();
    func_80093A1C(object + 0x78);
    func_80093EFC();
    func_8006AD38(0xED, 0xF, 0);
    func_8006AD38(0xFC, 0xF, 0);
    func_8006AD38(0x10B, 0xF, 0);
    func_8006AD38(0x11A, 0x10, 0);
    flags = &D_800B1284;
    *flags &= ~1;
    *flags &= ~4;
    *flags &= ~0x10;
    func_800684D4(D_800B0D20);
    func_800684D4(D_800AA254);
    func_8006C1C0(D_800A6CE0, 0x140, 0, 0, 0, 0x20);
    func_8006CBD0(D_800A6DC4, 0x20, 0, 0, 0, -0x140, 0, 0, 0, 0, 0);
    func_8006C1C0(D_800A6E18, -0x140, 0, 0, 0, 1);
    func_8006C1C0(D_800A6E74, 0x140, 0, 0, 0, 1);
    func_8006C1C0(D_800A6ED0, -0x140, 0, 0, 0, 1);
    func_8006CBD0(D_800A7390, 0x18, 0, 0, 0, -0x18, 0, 0, 0, 0, 0);
    D_800AA278 = 0x70;
    D_800AC48A = 0;
    D_800AAC78 = -1;
}
