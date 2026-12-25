#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8008A9DC(void) {
    u_char i;
    u_char mod;

    for (i = 0; i < 4; i++) {
        mod = (D_800A1128->unk_00 + i + 1) % 5;
        D_800DD000[i].unk_1B = (mod % 4) << 4;
        D_800DD000[i].unk_1C = (mod / 4) << 4;
    }
}
