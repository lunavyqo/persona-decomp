#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80081248(void) {
    int index;

    /* Element 40 of D_800DC10C. OR keeps the low half from being sign-adjusted. */
    D_800BD0F0 = (struct RamUnk44 *)(0x800D0000 | 0xCBAC);
    index = func_80081C50(D_801F15D8);
    func_80067540(D_800B45EC, 0x28, 0x10, 0x10, 0x10);
    func_80090798(D_800B45AC, &D_800B7A01[D_800BD2E8->unk_1C[index].unk_05 * 9], 0, 8);
    D_800B45FC = (8 - D_800B7A01[D_800BD2E8->unk_1C[index].unk_05 * 9 - 1]) * 4 + 10;
}
