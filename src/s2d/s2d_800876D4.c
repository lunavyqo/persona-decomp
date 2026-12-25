#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800876D4(void) {
    int i;

    func_800877C0();
    func_800878CC();
    func_80088150();
    D_800BACAC = 0;
    for (i = 0; i < 10; i++) {
        func_80067A3C();
        func_8007D248();
    }
    if (D_800BACAC != 0xFF) {
        do {
            func_8007D248();
            if (D_800BACAC == 0) {
                func_80088370();
            }
            if (D_800BA178 == 0 && (D_800FC004 & D_801F2A94) != 0) {
                D_800BA178 = 1;
                func_800674A4(0x18, 0, 1);
            }
        } while (D_800BACAC != 0xFF);
    }
}

void func_800877C0(void) {
    switch (D_80057050) {
    case 0:
        D_800BA260 = D_801F15BE;
        D_800BA268 = D_801F15BE;
        D_800BA7BC = D_801F15C0;
        D_800BA270 = D_801F15A4;
        D_800BA274 = D_801F15A6;
        D_800BA264 = D_801F15A7;
        break;
    case 3:
        D_800BA260 = D_80100066;
        D_800BA268 = D_80100068 >> 8;
        D_800BA7BC = D_80100068 & 0xFF;
        D_800BA270 = D_8010006A;
        D_800BA274 = D_8010006B;
        if (D_80057048 == 0) {
            D_800BA264 = D_801F15A7;
        } else {
            D_800BA264 = 0;
        }
        break;
    }
}
