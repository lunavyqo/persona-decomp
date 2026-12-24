#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80069784(AdvUnk10 *arg0) {
    u_int mask_a;
    u_int mask_b;
    u_long pad;

    mask_a = 0;
    mask_b = 0;
    if (arg0->unk_0E & 4) {
        mask_a = 0x4000;
        mask_b = 0x1000;
    }
    if (arg0->unk_0E & 8) {
        mask_a |= 0x2000;
        mask_b |= 0x8000;
    }
    pad = D_800DC000;
    if ((pad & mask_a) == 0 && (pad & mask_b) == 0) {
        arg0->unk_0C = 0;
        arg0->unk_0E |= 1;
    }
}

void func_800697F0(int arg0) {
    D_800BD8B8[arg0].command = (int *)-1;
}
