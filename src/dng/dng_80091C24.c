#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80091C24(u_char arg0) {
    AdvUnk60 *slot;
    RamUnk1DAC *item;
    u_char i;

    slot = &D_801F1BCC[arg0];
    func_80078A44(D_800EF580 + 3 * 40 + 6, 0, 10, 3, 40);
    for (i = 0; i < 3; i++) {
        item = &D_801F1DAC[slot->unk_58[i]];
        if (item->unk_18 != 0) {
            func_8007895C(item->unk_19, D_800EF580 + 6 + (i + 3) * 40, 0, 10);
        }
    }
}
