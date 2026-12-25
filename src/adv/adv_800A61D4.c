#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800A61D4(void) {
    RamUnk1DAC *entries;
    int i;
    u_char id;

    entries = D_801F1DAC;
    func_80069310(D_800EF580 + 1, 0, 10, 16, 0x28);
    for (i = 0; i < 16; i++) {
        id = D_801F2574[i];
        if (id != 0xFF) {
            func_8007CD80(entries[id].unk_18, D_800EF580 + 1 + i * 0x28, 0);
        } else {
            func_80069228(D_800B3AE8, D_800EF580 + 2 + i * 0x28, 0xD7, 8);
        }
    }
}

void func_800A629C(short arg0) {
    RamUnk1DAC *entries;
    int i;
    u_char id;
    int slot;

    entries = D_801F1DAC;
    slot = D_801F256C[arg0];
    func_80069310(D_800EF580 + 1, 0, 10, 16, 0x28);
    for (i = 0; i < 16; i++) {
        id = D_801F2574[i];
        if (id != 0xFF) {
            func_8007CD80(entries[id].unk_18, D_800EF580 + 1 + i * 0x28,
                          func_800A63A4(slot, entries[id].unk_18) == 0 ? 0xD7 : 0);
        } else {
            func_80069228(D_800B3AE8, D_800EF580 + 2 + i * 0x28, 0xD7, 8);
        }
    }
}
