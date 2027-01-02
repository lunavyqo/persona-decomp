#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_8009D61C(void) {
    int i;
    u_char *slot;

    /* The caller must provide at least one occupied slot. */
    while (1) {
        for (i = 0; i < 5; i++) {
            if (D_8004F4F0[8][i] != 0xFF) {
                return;
            }
        }
        for (i = 0; i < 20; i++) {
            D_8004F4F0[8][i] = D_8004F4F0[8][i + 5];
        }
        i = 4;
        for (slot = &D_8004F4F0[8][24]; i >= 0; i--) {
            *slot-- = 0xFF;
        }
    }
}

void func_8009D6A0(void) {
    BtlRoster *actor;

    actor = D_8005ED38;
    for (D_800D1F04 = 0; D_800D1F04 < 5; D_800D1F04++, actor++) {
        if (D_8005ED38[D_800D1F04].unk_3E != 0 && D_8005ED38[D_800D1F04].unk_49 != 17 &&
            !(D_8005ED38[D_800D1F04].unk_64 & 0x4000) && D_8005ED38[D_800D1F04].unk_B8 < 2) {
            actor->unk_B8 = 1;
            func_8009DC48(actor, &D_800448C4[actor->unk_20[0]]);
        }
    }
    D_800D1F08 = 1;
}
