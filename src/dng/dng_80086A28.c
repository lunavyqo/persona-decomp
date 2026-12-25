#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_800865D8(void) {
    void *sprite;

    sprite = &D_8009B434;
    func_80076F30(sprite, 2, 0, 0, 0);
    func_80076F30(sprite, 3, 0, 0, 0);
    func_80076F30(sprite, 4, 0, 0, 0);
    func_80077224(2, 0);
    func_80077224(3, 0);
    func_80077224(4, 0);
    func_80077224(D_800A1128[0x1D].unk_00 + 2, 1);
    func_8007705C(2, 0x42, D_801F2AC9 * 40 + 0xA0, 0x48);
    func_8007705C(3, 0x42, D_801F2ACA * 40 + 0xA0, 0x60);
    func_8007705C(4, 0x42, D_801F2AEB * 40 + 0xA0, 0x78);
}

void func_80086700(void) {
    switch (D_800A1128[0x1D].unk_00) {
    case 0:
        func_80078B28(&D_800A1128[0x3D], D_801F2AC9, 0, 1, 0x1A);
        break;
    case 1:
        func_80078B28(&D_800A1128[0x3D], D_801F2ACA, 0, 2, 0x1A);
        break;
    case 2:
        func_80078B28(&D_800A1128[0x3D], D_801F2AEB, 0, 1, 0x1A);
        break;
    case 3:
        func_80078B28(&D_800A1128[0x3D], 0, 0, 0, 0);
        break;
    }
}

void func_800867D8(void) {
    int value;

    switch (D_800A1128[0x1D].unk_00) {
    case 0:
        value = D_800A1128[0x3D].unk_00;
        D_801F2AC9 = value;
        break;
    case 1:
        value = D_800A1128[0x3D].unk_00;
        D_801F2ACA = value;
        break;
    case 2:
        value = D_800A1128[0x3D].unk_00;
        D_801F2AEB = value;
        break;
    }
}

void func_8008685C(void) {
    int i;

    func_800943B8(0x11);
    func_80078A44(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80078A44(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_8008AB20(D_800EE180 + 3, 0x1A, 0xD, 0x28);
    func_8008ADE0(D_800EE180 + 0x56, 6);
    func_8008ADE0(D_800EE180 + 0x5D, 6);
    func_8008ADE0(D_800EE180 + 0x64, 6);
    for (i = 0; i < 7; i++) {
        func_8008ADE0(D_800EE180 + (i + 4) * 0x28 + 5, 10);
        func_8008ADE0(D_800EE180 + (i + 4) * 0x28 + 0x11, 10);
    }
    func_80076D6C();
    func_80076F30(&D_8009C040, 0x3C, 0x300, 0x18, 0x18);
    func_80076F30(&D_8009C668, 0x2D, 0x2FF, 0, 0x10);
    func_800772D4(0x2D, 0, 0, 0, 0x30, 0x24, 0, 0);
    func_80076F30(&D_8009B4B8, 1, 0x42, 0, 0);
    func_8007705C(1, 0x42, D_800A1128[0x1F].unk_00 * 0x38 + 0x60, 0x24);
    func_80077224(1, 1);
}

void func_80086A28(u_char arg0) {
    /* Fixed shorts at 0x800EB680 / 0x800EB684, outside DNG.BIN (see include/ram.h). */
    switch (arg0) {
    case 0:
        DNG_800EB680 = 5;
        DNG_800EB684 = 10;
        break;
    case 1:
        DNG_800EB680 = 8;
        DNG_800EB684 = 2;
        break;
    }
}

void func_80086A74(void) {
    func_800943B8(0);
    func_80076D6C();
    func_80078A44(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80078A44(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_80078A44(D_800F0980, 0, 0x28, 0x40, 0x28);
    func_8008B90C();
    func_80076F30(&D_8009C040, 0x3C, 0x300, 0xA0, 0x48);
    func_80076F30(&D_8009C668, 0x2D, 0x2FF, 0x88, 0x41);
    func_80076F30(&D_8009C4C0, 0x2F, 0x380, 0, 0);
    D_800A147C = 0;
    D_800A1480 = 0;
}

void func_80086B6C(void) {
    int i;
    int digits;
    int id;

    func_80078A44(D_800EF580 + 1, 0, 10, 12, 40);
    func_80078A44(D_800EF580 + 11, 0, 4, 12, 40);
    func_80078A44(D_800EF580 + 16, 0, 10, 12, 40);
    for (i = 0; i < 12; i++) {
        id = D_801F297C[i];
        if (id != 0) {
            D_800EF580[i * 40] = 0x418 + i;
            func_8008B7BC(id, D_800EF580 + i * 40 + 1, 0);
            digits = func_8007764C(D_80041C60[id].unk_0A, D_800A1B68, 2);
            func_80078A04(D_800A1B68, D_800EF580 + i * 40 + 15, 0xC0, digits);
            func_8007895C(D_8009BC28 + (D_80041C60[id].unk_0B - 1) * 6, D_800EF580 + i * 40 + 17, 0,
                          6);
            func_8007895C(D_8009BAEC, D_800EF580 + i * 40 + 12, 0x383, 2);
        } else {
            func_80078A44(D_800EF580 + i * 40, 0x1A3, 1, 1, 40);
            func_80078A44(D_800EF580 + i * 40 + 2, 0x1A3, 8, 1, 40);
            func_80078A44(D_800EF580 + i * 40 + 12, 0x1A3, 4, 1, 40);
            func_80078A44(D_800EF580 + i * 40 + 17, 0x1A3, 6, 1, 40);
        }
    }
}

short func_80086DA8(void) {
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

void func_80086E5C(void) {
    func_8007773C(D_8009BB24, 0);
    D_8009CF48 = 0x38;
    D_8009CF4A = 0x7A;
    D_8009CF4C = 0xF0;
    D_8009CF4E = 0x10;
    D_800A1AD8 |= 0x10;
    func_80076F30(&D_8009C1F0, 0x2E, 0x24, 0x36, 0x78);
    func_80076DA4(1);
    func_80076DA4(2);
    func_80076DA4(3);
    func_80076DA4(8);
    func_80076DA4(9);
    func_80076DA4(10);
    func_80076DA4(11);
    func_80076DA4(12);
    func_80076DA4(13);
    func_8008CC94();
    while (D_800DC004 == 0) {
        func_8007798C();
        func_8008CC94();
    }
    func_8008CC94();
}

u_char func_80086F64(short arg0) {
    AdvUnk60 *slot;
    int i;

    slot = &D_801F1BCC[D_801F256C[arg0]];
    if (slot->unk_5E != 0) {
        return 0xFF;
    }
    for (i = 2; i >= 0; i--) {
        if (slot->unk_58[i] != 0xFF) {
            return i;
        }
    }
    return 0xFF;
}
