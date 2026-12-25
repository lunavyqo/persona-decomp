#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_800970B0(void) {
    int i;

    func_8009719C();
    func_800972A8();
    func_80097B2C();
    D_800A1970 = 0;
    for (i = 0; i < 10; i++) {
        func_8007798C();
        func_8008CC94();
    }
    if (D_800A1970 == 0xFF) {
        return;
    }
    do {
        func_8008CC94();
        if (D_800A1970 == 0) {
            func_80097D44();
        }
        if (D_800A10F0 == 0 && (D_800DC004 & D_801F2A94) != 0) {
            D_800A10F0 = 1;
            func_800773A4(0x18, 0, 1);
        }
    } while (D_800A1970 != 0xFF);
}

void func_8009719C(void) {
    switch (D_80057050) {
    case 0:
        D_800A13F8 = D_801F15BE;
        D_800A1400 = D_801F15BE;
        D_800A1488 = D_801F15C0;
        D_800A1408 = D_801F15A4;
        D_800A140C = D_801F15A6;
        D_800A13FC = D_801F15A7;
        break;
    case 3:
        D_800A13F8 = D_80100066;
        D_800A1400 = D_80100068 >> 8;
        D_800A1488 = D_80100068 & 0xFF;
        D_800A1408 = D_8010006A;
        D_800A140C = D_8010006B;
        if (D_80057048 == 0) {
            D_800A13FC = D_801F15A7;
        } else {
            D_800A13FC = 0;
        }
        break;
    }
}
