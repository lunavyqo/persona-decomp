#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_80076FA8(u_char arg0) {
    switch (arg0) {
    case 0:
        D_8010B680 = 0x5;
        D_8010B684 = 0xA;
        break;
    case 1:
        D_8010B680 = 0x8;
        D_8010B684 = 0x2;
        break;
    }
}

void func_80076FF4(void) {
    func_80084A34(0);
    func_80066E6C();
    func_80068B08(D_8010E180, 0, 0x28, 0x40, 0x28);
    func_80068B08(D_8010F580, 0, 0x28, 0x40, 0x28);
    func_80068B08(D_80110980, 0, 0x28, 0x40, 0x28);
    func_8007BE90();
    func_80067030(&D_8009EBF0, 0x3C, 0x300, 0xA0, 0x48);
    func_80067030(&D_8009F218, 0x2D, 0x2FF, 0x88, 0x41);
    func_80067030(&D_8009F070, 0x2F, 0x380, 0, 0);
    D_800BA7B0 = 0;
    D_800BA7B4 = 0;
}

void func_800770EC(void) {
    int i;
    u_short digits;
    int id;

    func_80068B08(D_8010F580 + 1, 0, 10, 12, 40);
    func_80068B08(D_8010F580 + 11, 0, 4, 12, 40);
    func_80068B08(D_8010F580 + 16, 0, 10, 12, 40);
    for (i = 0; i < 12; i++) {
        id = D_801F297C[i];
        if (id != 0) {
            D_8010F580[i * 40] = 0x418 + i;
            func_8007BD48(id, D_8010F580 + i * 40 + 1, 0);
            digits = func_800676FC(D_80041C6A[(id * 7) << 3], D_800BAEAC, 2);
            func_80068AC8(D_800BAEAC, D_8010F580 + i * 40 + 15, 0xC0, digits);
            func_80068A20(D_8009E7D8 + (D_80041C6B[id * 0x38] - 1) * 6, D_8010F580 + i * 40 + 17, 0,
                          6);
            func_80068A20(D_8009E69C, D_8010F580 + i * 40 + 12, 0x383, 2);
        } else {
            func_80068B08(D_8010F580 + i * 40, 0x1A3, 1, 1, 40);
            func_80068B08(D_8010F580 + i * 40 + 2, 0x1A3, 8, 1, 40);
            func_80068B08(D_8010F580 + i * 40 + 12, 0x1A3, 4, 1, 40);
            func_80068B08(D_8010F580 + i * 40 + 17, 0x1A3, 6, 1, 40);
        }
    }
}

short func_80077328(void) {
    u_char *slots;
    u_char val;
    int i;
    int j;

    slots = D_801F297C;
    for (i = 0; i < 12; i++) {
        if (slots[i] == 0) {
            for (j = i + 1; j < 12; j++) {
                val = slots[j];
                if (val != 0) {
                    slots[i] = val;
                    slots[j] = 0;
                    break;
                }
            }
        }
    }
    for (i = 11; i >= 0; i--) {
        if (slots[i] != 0) {
            return (short)i;
        }
    }
    return -1;
}
