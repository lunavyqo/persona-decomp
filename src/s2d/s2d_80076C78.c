#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80076C78(void) {
    switch (D_800BA1F4[0x1D].unk_00) {
    case 0:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2AC9, 0, 1, 0x1A);
        break;
    case 1:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2ACA, 0, 2, 0x1A);
        break;
    case 2:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2AEB, 0, 1, 0x1A);
        break;
    case 3:
        func_80068BEC(&D_800BA1F4[0x3D], 0, 0, 0, 0);
        break;
    }
}

void func_80076D50(void) {
    int value;

    switch (D_800BA1F4[0x1D].unk_00) {
    case 0:
        value = D_800BA1F4[0x3D].unk_00;
        D_801F2AC9 = value;
        break;
    case 1:
        value = D_800BA1F4[0x3D].unk_00;
        D_801F2ACA = value;
        break;
    case 2:
        value = D_800BA1F4[0x3D].unk_00;
        D_801F2AEB = value;
        break;
    }
}

void func_80076DD4(void) {
    int i;

    func_80084A34(0x11);
    func_80068B08(D_8010E180, 0, 0x28, 0x40, 0x28);
    func_80068B08(D_8010F580, 0, 0x28, 0x40, 0x28);
    func_8007B0A0(D_8010E180 + 3, 0x1A, 0xD, 0x28);
    func_8007B360(D_8010E180 + 0x56, 6);
    func_8007B360(D_8010E180 + 0x5D, 6);
    func_8007B360(D_8010E180 + 0x64, 6);
    for (i = 0; i < 7; i++) {
        func_8007B360(D_8010E180 + 5 + (i + 4) * 0x28, 10);
        func_8007B360(D_8010E180 + 0x11 + (i + 4) * 0x28, 10);
    }
    func_80066E6C();
    func_80067030(&D_8009EBF0, 0x3C, 0x300, 0x18, 0x18);
    func_80067030(&D_8009F218, 0x2D, 0x2FF, 0, 0x10);
    func_800673D4(0x2D, 0, 0, 0, 0x30, 0x24, 0, 0);
    func_80067030(&D_8009E068, 1, 0x42, 0, 0);
    func_8006715C(1, 0x42, (short)(D_800BA1F4[0x1F].unk_00 * 0x38 + 0x60), 0x24);
    func_80067324(1, 1);
}
