#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007BBBC(u_char arg0) {
    u_char i;
    u_char n;

    for (i = 0; i < 5; i++) {
        n = (D_800BD100->unk_00 + i) % 5 + 1;
        D_800DC10C[i + 40].unk_2F = D_800B39BC[arg0 * 12 + n * 2];
        D_800DC10C[i + 40].unk_30 = D_800B39BC[arg0 * 12 + n * 2 + 1];
        D_800DD000[4].unk_1B = (D_800BD100->unk_00 << 5) + 0x20;
        func_8007BEF0();
    }
    func_80067834(0x2C, 1);
}
