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
