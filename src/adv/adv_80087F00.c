#include "types.h"
#include "slus.h"
#include "adv.h"

void func_80087D6C(void) {
    func_800673B4(0x34);
    func_800673B4(0x35);
    func_800673B4(0x36);
    func_800673B4(0x37);
    func_800673B4(0x38);
    func_800673B4(0x39);
    func_800673B4(0x3A);
    func_800673B4(0x3B);
    switch (D_800BD2EC) {
    case 4:
        func_80067418(D_800B8054, 0x38, 0x38, 0, -4);
        break;
    case 5:
    case 10:
    case 14:
        func_80067540(D_800B8B90, 0x38, 0x3FF, -0x20, 2);
        break;
    }
}

void func_80087E50(void) {
    switch (D_800BD2EC) {
    case 1:
        func_80087FF0();
        break;
    case 2:
        func_80088170();
        break;
    case 3:
        func_800882F0();
        break;
    case 4:
        func_8008888C();
        break;
    case 5:
        func_800885FC();
        break;
    case 10:
        func_80088744();
        break;
    case 13:
        func_80088458(0);
        break;
    }
}

void func_80087F00(void) {
}

void func_80087F08(void) {
    u_char i;
    int numer;
    int denom;

    for (i = 0; i < 64; i++) {
        numer = func_80029338(((D_800BCFBC & 0x1FF) + (i << 4)) << 3);
        denom = func_8002926C(((D_800BCFBC + i) & 0xFF) << 4);
        D_800B848C[i].unk_04 = numer / ((denom / 100) + 200);
    }
}
