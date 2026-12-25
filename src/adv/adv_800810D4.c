#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800810D4(void) {
    int id;
    u_char flag;
    u_short word;

    /* Fixed non-linked 0x801F work RAM (see include/ram.h). */
    id = D_801F5390;
    flag = 1;
    D_801F15F2 = flag;
    func_8001D964(id);
    word = D_800BD134;
    D_801F15FA = flag;
    D_801F15EF = word;
    func_80083954(0);
}

void func_80081130(int arg0) {
    u_char id;

    id = arg0;
    switch (D_800BD2E8->unk_1C[id].unk_05) {
    case 0:
        D_800BD144 = 3;
        break;
    case 1:
        D_800BD144 = 2;
        break;
    case 2:
        D_800BD144 = 0;
        break;
    }
    D_801F5350_U16 = D_800BD2E8->unk_1C[id].unk_06;
    D_801F5352 = D_800BD2E8->unk_1C[id].unk_03;
    D_801F5353 = D_800BD2E8->unk_1C[id].unk_04;
    D_801F5354 = D_800BD2E8->unk_1C[id].unk_09;
    D_801F5355 = D_800BD2E8->unk_1C[id].unk_08;
}

void func_80081248(void) {
    int index;

    /* Element 40 of D_800DC10C. OR keeps the low half from being sign-adjusted. */
    D_800BD0F0 = (struct RamUnk44 *)(0x800D0000 | 0xCBAC);
    index = func_80081C50((AdvUnk1C *)D_801F15D8);
    func_80067540(D_800B45EC, 0x28, 0x10, 0x10, 0x10);
    func_80090798(D_800B45AC, &D_800B7A01[D_800BD2E8->unk_1C[index].unk_05 * 9], 0, 8);
    D_800B45FC = (8 - D_800B7A01[D_800BD2E8->unk_1C[index].unk_05 * 9 - 1]) * 4 + 10;
}
