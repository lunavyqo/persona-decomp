#include "types.h"
#include "slus.h"
#include "adv.h"

void func_800885FC(void) {
    u_char i;
    int offset;

    for (i = 0; i < 61; i++) {
        D_800B8798[i][0] = ((unsigned int)D_800BCFBC >> 2) & 0x7F;
        offset = func_80029338(((D_800BCFBC & 0x1FF) + i * 16) * 8);
        offset /= func_8002926C(((D_800BCFBC + i) & 0xFF) * 16) / 100 + 800;
        D_800B8B90[i].unk_04 = offset;
        D_800B8B90[i + 61].unk_04 = offset + 128;
        D_800B8B90[i + 122].unk_04 = offset + 256;
    }
}

void func_80088744(void) {
    u_char i;
    int offset;

    for (i = 0; i < 61; i++) {
        D_800B8798[i][0] = ((unsigned int)D_800BCFBC >> 1) & 0x7F;
        offset = func_80029338(((D_800BCFBC & 0x1FF) + i * 16) * 8);
        offset /= func_8002926C(((D_800BCFBC + i) & 0xFF) * 16) / 100 + 220;
        D_800B8B90[i].unk_04 = offset;
        D_800B8B90[i + 61].unk_04 = offset + 128;
        D_800B8B90[i + 122].unk_04 = offset + 256;
    }
}
