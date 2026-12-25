#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800968B0(void) {
    int i;

    func_8009699C();
    func_80096AA8();
    func_8009732C();
    D_800BD8A0 = 0;
    for (i = 0; i < 10; i++) {
        func_80068018();
        func_8007E790();
    }
    while (D_800BD8A0 != 0xFF) {
        func_8007E790();
        if (D_800BD8A0 == 0) {
            func_8009754C();
        }
        if (D_800BCFE4 == 0 && (D_800DC004 & D_801F2A94) != 0) {
            D_800BCFE4 = 1;
            func_800679B4(0x18, 0, 1);
        }
    }
}

void func_8009699C(void) {
    u_short val_15be;
    u_short val_15c0;
    u_char val_15a4;
    u_char val_15a6;
    u_char val_15a7;
    u_char byte_66;
    u_short half_68;
    u_char byte_6a;
    u_char byte_6b;

    switch (D_80057050) {
    case 0:
        val_15be = D_801F15BE;
        val_15c0 = D_801F15C0;
        val_15a4 = D_801F15A4;
        val_15a6 = D_801F15A6;
        val_15a7 = D_801F15A7;
        D_800BD14C = val_15be;
        D_800BD154 = val_15be;
        D_800BD3D4 = val_15c0;
        D_800BD15C = val_15a4;
        D_800BD160 = val_15a6;
        D_800BD150 = val_15a7;
        break;
    case 3:
        byte_66 = D_80100066;
        half_68 = D_80100068;
        byte_6a = D_8010006A;
        D_800BD14C = byte_66;
        D_800BD154 = half_68 >> 8;
        byte_6b = D_8010006B;
        D_800BD3D4 = half_68 & 0xFF;
        D_800BD15C = byte_6a;
        D_800BD160 = byte_6b;
        if (D_80057048 == 0) {
            D_800BD150 = D_801F15A7;
        } else {
            D_800BD150 = 0;
        }
        break;
    }
}
