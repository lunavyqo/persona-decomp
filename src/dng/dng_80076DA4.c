#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80076DA4(u_char arg0) {
    /* Fixed non-linked 0x800DC10C actor table outside the DNG image (see include/ram.h). */
    D_800DC10C[arg0].unk_04 = -1;
    D_800DC10C[arg0].unk_00 = -1;
    D_800DC10C[arg0].unk_34 = -1;
    D_800DC10C[arg0].unk_38 = -1;
    D_800DC10C[arg0].unk_3C = -1;
    D_800DC10C[arg0].unk_40 = -1;
}

void func_80076E08(int arg0, u_char arg1, int arg2, int arg3, u_short arg4) {
    RamUnk44 *slot;

    /* Fixed non-linked 0x800DC10C actor table outside the DNG image (see include/ram.h). */
    slot = &D_800DC10C[arg1];
    slot->unk_00 = arg0;
    slot->unk_0C = 0;
    slot->flags = arg2 & 0xFFF;
    slot->unk_14 = arg3;
    slot->unk_18 = 0;
    slot->unk_1A = 0;
    slot->unk_1C = 0;
    slot->unk_1E = 0;
    slot->unk_2E = 0;
    slot->unk_2F = 0;
    slot->unk_30 = 0;
    slot->unk_20 = 0;
    slot->unk_22 = 0;
    slot->unk_10 = 0;
    slot->unk_24 = 0;
    slot->unk_26 = 0;
    slot->unk_28 = 0x1000;
    slot->unk_2A = 0x1000;
    slot->unk_2C = 0x80;
    slot->unk_32 = 1;
    slot->unk_16 = arg4;
}
