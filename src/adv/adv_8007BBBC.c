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

void func_8007BCE0(u_char row, u_char index) {
    u_char i;
    u_char n;

    D_800DC10C[45].unk_2F = D_800B39D4[row * 8];
    D_800DC10C[45].unk_30 = D_800B39D4[row * 8 + 1];
    for (i = 0; i < 3; i++) {
        n = (((AdvUnk10 *)D_800BD100)[index].unk_00 + i) % 3 + 1;
        D_800DC10C[i + 40].unk_2F = D_800B39D4[row * 8 + n * 2];
        D_800DC10C[i + 40].unk_30 = D_800B39D4[row * 8 + n * 2 + 1];
    }
    func_80067834(0x2A, 1);
}

void func_8007BDEC(u_char row, u_char index) {
    u_char i;
    u_char n;

    D_800DC10C[45].unk_2F = D_800B3A14[row * 6];
    D_800DC10C[45].unk_30 = D_800B3A14[row * 6 + 1];
    for (i = 0; i < 2; i++) {
        n = (((AdvUnk10 *)D_800BD100)[index].unk_00 + i) % 2 + 1;
        D_800DC10C[i + 40].unk_2F = D_800B3A14[row * 6 + n * 2];
        D_800DC10C[i + 40].unk_30 = D_800B3A14[row * 6 + n * 2 + 1];
    }
    func_80067834(0x29, 1);
}
