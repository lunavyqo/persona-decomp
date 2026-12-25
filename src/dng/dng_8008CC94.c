#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8008C9A0(void) {
    short i;

    D_800E864C->unk_00 = 0xF8;
    D_800E864C->unk_01 = 0xF4;
    D_800E864C->unk_02 = 0x7E80;
    D_800E864C->unk_04 = 0;
    D_800E864C->unk_06 = 0x18;
    for (i = 0; i < 0x7C; i++) {
        D_800E8654[i].unk_00 = (i % 31) * 8;
        D_800E8654[i].unk_01 = (i / 31) * 12 + 0x50;
        D_800E8654[i].unk_02 = 0x7E80;
        D_800E8654[i].unk_04 = 0;
        D_800E8654[i].unk_06 = 0x18;
    }
}

void func_8008CAA0(void) {
    u_char *time;
    int digits;

    time = D_801F29BC;
    func_80078A44(&D_800A1946, 0, 5, 1, 0xC);
    digits = func_8007764C(time[1], D_800A1B68, 2);
    if (digits == 1) {
        digits = 2;
    }
    func_80078A04(D_800A1B68, &D_800A1946 + 4, 0xC0, digits);
    digits = func_8007764C(time[0], D_800A1B68, 2);
    func_80078A04(D_800A1B68, &D_800A1946 + 1, 0xC0, digits);
    if (time[3] < 0x1E) {
        D_800A194A = 0;
    } else {
        D_800A194A = 0xCB;
    }
}

void func_8008CB8C(void) {
    D_8009CF6C = 0xD8;
    D_8009CF6E = 0x98;
    D_8009CF70 = 0x60;
    D_8009CF72 = 0x24;
    D_800A1102 = 0x3E;
    D_800A1AD8 |= 0x20;
    func_80078A44(D_800A190C, 0, 0xC, 4, 0xC);
    func_8007895C(D_8009BAEC, D_800A190C, 0x368, 5);
    func_8007895C(D_8009BAEC, D_800A190C + 0x18, 0x364, 4);
    D_800A1926 = 0x363;
    func_80078A04(D_800A1B68, D_800A190C + 0x16, 0xC0, func_8007764C(D_801F2674, D_800A1B68, 9));
}

void func_8008CC94(void) {
    func_8008CCBC();
    func_80090AD8();
}
