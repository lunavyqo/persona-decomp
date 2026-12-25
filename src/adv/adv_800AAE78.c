#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800AAE78(short arg0) {
    u_short bits;
    int id;

    func_80069310(D_800F0980 + 11 * 40 + 9, 0, 2, 1, 0x28);
    func_800692D0(D_800BDA78, D_800F0980 + 11 * 40 + 10, 0xC0,
                  func_80067C64(D_800BD018.unk_00, D_800BDA78, 2));
    func_80069310(D_800F0980 + 11 * 40 + 16, 0, 9, 1, 0x28);
    bits = D_800EAE4C[arg0];
    id = bits & 0x1FF;
    func_800692D0(D_800BDA78, D_800F0980 + 11 * 40 + 24, 0xC0,
                  func_80067C64((int)D_800448C4[id].unk_00 * D_800BD018.unk_00, D_800BDA78, 9));
}
