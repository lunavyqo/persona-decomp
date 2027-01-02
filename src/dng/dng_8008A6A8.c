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

void func_8008A7CC(u_char row, u_char index) {
    u_char i;
    u_char n;

    D_800DCBC0[5].unk_1B = D_8009C6C0[row * 8];
    D_800DCBC0[5].unk_1C = D_8009C6C0[row * 8 + 1];
    for (i = 0; i < 3; i++) {
        n = (D_800A1128[index].unk_00 + i) % 3 + 1;
        D_800DCBC0[i].unk_1B = D_8009C6C0[row * 8 + n * 2];
        D_800DCBC0[i].unk_1C = D_8009C6C0[row * 8 + n * 2 + 1];
    }
    func_80077224(0x2A, 1);
}

void func_8008A8D8(u_char row, u_char index) {
    u_char i;
    u_char n;

    D_800DCBC0[5].unk_1B = D_8009C700[row * 6];
    D_800DCBC0[5].unk_1C = D_8009C700[row * 6 + 1];
    for (i = 0; i < 2; i++) {
        n = (D_800A1128[index].unk_00 + i) % 2 + 1;
        D_800DCBC0[i].unk_1B = D_8009C700[row * 6 + n * 2];
        D_800DCBC0[i].unk_1C = D_8009C700[row * 6 + n * 2 + 1];
    }
    func_80077224(0x29, 1);
}
