#include "types.h"
#include "btlp.h"

void func_800AC220(void) {
    func_800C5D20(D_800F6EA8[0], 0xB);
    func_80082670(D_800F8480);
    func_80082670(D_800F6F0C);
}

void func_800AC268(void) {
    int i;
    int marker;

    i = 0;
    marker = 0x11;
    for (; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != marker &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && !(D_8005ED98[i].actor->unk_00 & 0x40000000)) {
            D_800F6EA8[i]->unk_08 = (((D_8005ED98[i].actor->unk_B0 >> 1) << 4) + 0xE8) << 16;
            D_800F6EA8[i]->unk_0C = ((D_8005ED98[i].actor->unk_B1 << 3) + 0x78) << 16;
            D_800F6EA8[i]->unk_00 &= ~0x40000000;
        } else {
            D_800F6EA8[i]->unk_00 |= 0x40000000;
        }
    }
}
