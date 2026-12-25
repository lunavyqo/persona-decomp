#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008DB44(u_char arg0) {
    AdvUnk60 *slot;
    RamUnk1DAC *item;
    u_char i;

    slot = &D_801F1BCC[arg0];
    func_80069310(D_800EF67C, 0, 10, 3, 40);
    for (i = 0; i < 3; i++) {
        item = &D_801F1DAC[slot->unk_58[i]];
        if (item->unk_18 != 0) {
            func_80069228(item->unk_19, D_800EF58C + (i + 3) * 40, 0, 10);
        }
    }
}

void func_8008DC28(void) {
    u_char *table;
    u_char i;
    u_char slot;

    table = D_800EB34C;
    for (i = 0; i < 25; i++) {
        if (table[i] != 0xFF && D_800BD130 < table[i]) {
            table[i] = 0xFF;
        }
    }
    for (i = 0; i <= D_800BD130; i++) {
        if (func_8008DF4C(i) == 0xFF) {
            slot = 0;
            while (func_8008E04C(slot) == 0) {
                slot++;
            }
            table[slot] = i;
        }
    }
}
