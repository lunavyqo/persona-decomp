#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_8007FF94(void) {
    AdvUnk60 slot;

    func_8004180C(&D_801F1BCC[D_801F256C[D_800A1128[0xA].unk_00]], &slot, 0x60);
    slot.pad_56[1] = D_800A1128[0xC].unk_00;
    func_80095C38(&slot, 0xFF, 0xFF);
    func_8007EEA8(&slot);
    D_800EF8C8 = 0xCD;
    func_80092A9C(&slot);
}
