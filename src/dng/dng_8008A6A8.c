#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8008A6A8(u_char arg0) {
    u_char i;
    u_char mod;
    int base;

    i = 0;
    base = arg0 * 12;
    for (; i < 5; i++) {
        mod = ((D_800A1128->unk_00 + i) % 5) + 1;
        D_800DCBC0[i].unk_1B = D_8009C6A8[base + mod * 2];
        D_800DCBC0[i].unk_1C = D_8009C6A8[base + mod * 2 + 1];
        D_800DD000[4].unk_1B = (D_800A1128->unk_00 << 5) + 0x20;
        func_8008A9DC();
    }
    func_80077224(0x2C, 1);
}
