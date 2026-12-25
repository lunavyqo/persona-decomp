#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800773DC(void) {
    func_800677EC(D_8009E6D4, 0);
    D_8009FAF8 = 0x38;
    D_8009FAFA = 0x7A;
    D_8009FAFC = 0xF0;
    D_8009FAFE = 0x10;
    D_800BAE28 |= 0x10;
    func_80067030(&D_8009EDA0, 0x2E, 0x24, 0x36, 0x78);
    func_80066EA4(1);
    func_80066EA4(2);
    func_80066EA4(3);
    func_80066EA4(8);
    func_80066EA4(9);
    func_80066EA4(10);
    func_80066EA4(11);
    func_80066EA4(12);
    func_80066EA4(13);
    func_8007D248();
    while (D_800FC004 == 0) {
        func_80067A3C();
        func_8007D248();
    }
    func_8007D248();
}

u_char func_800774E4(short arg0) {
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

u_char func_80077568(short arg0) {
    RamUnk1DAC *rec;
    int i;

    /* Fixed non-linked 0x801F1DAC shared RAM table (see include/ram.h). */
    rec = &D_801F1DAC[arg0];
    for (i = 6; i >= 0; i--) {
        if (rec->unk_2D[i] != 0) {
            return i;
        }
    }
    return 0xFF;
}

void func_800775AC(short arg0) {
    do {
        if (arg0 != 0) {
            func_80067A3C();
        }
        func_8007D248();
    } while (D_800FC004 == 0);
    if (arg0 != 0) {
        func_80067A3C();
    }
    func_8007D248();
}
