#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_80071538(RamUnk1DAC *slot) {
    func_8009061C(D_800B2C1C, 10);
    func_8009061C(D_800B2C74, 10);
    func_80090798(D_800B2C1C, &D_800B3008[(slot->unk_23[2] - 1) * 10], 0, 10);
    func_80090798(D_800B2C74, D_8004B6B4[slot->unk_18].unk_08, 0, 10);
}
