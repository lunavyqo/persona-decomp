#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800710D4(void) {
    AdvUnk60 slot;

    /* Fixed non-linked 0x801F256C / 0x801F1BCC work RAM (see include/ram.h). */
    func_8004180C(&D_801F1BCC[D_801F256C[D_800BD100->unk_A0]], &slot, 0x60);
    slot.unk_57 = D_800BD100->unk_C0;
    func_80091CEC(&slot, 0xFF, 0xFF);
    func_8006FF68(&slot);
    /* Fixed non-linked 0x800EF8C8 (see include/ram.h). */
    D_800EF8C8 = 0xCD;
    func_8008EB24(&slot);
}
