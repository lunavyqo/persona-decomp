#include "types.h"
#include "ram.h"
#include "adv.h"

typedef struct RamSlot2AC4 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
} RamSlot2AC4;

void func_80091320(int arg0) {
    RamSlot2AC4 *slot;
    u_char i;

    slot = (RamSlot2AC4 *)D_801F2AC4;
    D_801F2AC6 = arg0;
    for (i = 0; i < 8; i++) {
        D_800B3FD8[i].unk_00 = (slot->unk_02 & 7) << 5;
        D_800B3FD8[i].unk_01 = ((slot->unk_02 >> 3) * 56) - 56;
        D_800B3FD8[i].unk_06 = slot->unk_02 + 0x1F8;
    }
    D_800B4020 = (slot->unk_02 & 7) << 5;
    D_800B4021 = ((slot->unk_02 >> 3) * 56) - 56;
    D_800B4026 = slot->unk_02 + 0x1F8;
}
