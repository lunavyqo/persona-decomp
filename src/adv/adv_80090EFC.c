#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80090EFC(short arg0) {
    AdvUnk60 *slot;

    slot = &D_801F1BCC[arg0];
    func_80069310(D_800EF580 + 4, 0, 10, 1, 0x28);
    func_80069228(slot->pad_3F, D_800EF580 + 4, 0, 10);
}
