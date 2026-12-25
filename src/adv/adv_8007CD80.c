#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_8007CD80(short arg0, u_short *arg1, u_short arg2) {
    func_80069310(arg1, 0, 10, 1, 0x28);
    if (arg0 != 0) {
        func_80069228(D_8004B6B4[arg0].unk_08, arg1, arg2, 10);
    }
}

void func_8007CE14(short arg0, u_short *arg1, u_short arg2) {
    func_80069310(arg1, 0, 10, 1, 0x28);
    if (arg0 != 0) {
        func_80069228(D_80041C60[arg0].unk_00, arg1, arg2, 10);
    }
}

void func_8007CEA0(short arg0, u_short *arg1, u_short arg2, short arg3) {
    func_80069310(arg1, 0, 10, 1, 0x28);
    if (arg0 != 0) {
        func_80069228(D_80048204[arg0].unk_00.unk_00, arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_80069228(D_800B3AE8, arg1 + 1, 0xD7, 8);
    }
}

void func_8007CF5C(void) {
    u_short *cells;
    u_char row;
    u_char col;

    cells = D_800EE180 + 1;
    for (row = 0; row < 8; row++) {
        for (col = 0; col < 0x26; col++) {
            if (row == 0) {
                func_8007C13C(cells, 0x26);
            } else if (row == 7) {
                func_8007C250(cells, 0x26);
            } else {
                func_8007C1E0(cells, 0x26);
            }
        }
        cells += 0x28;
    }
    func_8006936C(D_800B31CC, D_800EE180, 0x28);
    func_8007E688();
    func_8007E594();
    func_8007D754(0, 0);
    func_8007D754(1, 0);
    func_8007D754(2, 0);
    func_8007D754(3, 0);
    func_8007D754(4, 0);
}
