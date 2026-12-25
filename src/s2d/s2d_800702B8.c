#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800702B8(void) {
    AdvUnk60 slot;

    func_8004180C(&D_801F1BCC[D_801F256C[D_800BA1F4[10].unk_00]], &slot, sizeof(AdvUnk60));
    slot.pad_56[1] = D_800BA1F4[12].unk_00;
    func_800862B4(&slot, 0xFF, 0xFF);
    func_8006F14C(&slot);
    D_8010F8C8 = 0xCD;
    func_80083118(&slot);
}
