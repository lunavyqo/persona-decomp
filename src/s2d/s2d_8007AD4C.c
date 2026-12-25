#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007AC28(u_char arg0) {
    RamUnk44 *entry;
    u_char i;
    u_char pick;
    int scaled;

    for (i = 0; i < 5; i++) {
        pick = (D_800BA1F4->unk_00 + i) % 5 + 1;
        entry = &D_800FC10C[i + 0x28];
        scaled = pick * 2;
        scaled = scaled + arg0 * 12;
        entry->unk_2F = D_8009F258[scaled];
        entry->unk_30 = D_8009F258[scaled + 1];
        D_800FC10C[0x3C].unk_2F = (D_800BA1F4->unk_00 << 5) + 0x20;
        func_8007AF5C();
    }
    func_80067324(0x2C, 1);
}

void func_8007AD4C(u_char arg0, u_char arg1) {
    RamUnk44 *entry;
    u_char i;
    u_char pick;
    int value;
    int scaled;

    D_800FC10C[0x2D].unk_2F = D_8009F270[arg0 * 8];
    D_800FC10C[0x2D].unk_30 = D_8009F270[arg0 * 8 + 1];
    for (i = 0; i < 3; i++) {
        value = D_800BA1F4[arg1].unk_00;
        pick = (value + i) % 3 + 1;
        entry = &D_800FC10C[i + 0x28];
        scaled = pick * 2;
        scaled = scaled + arg0 * 8;
        entry->unk_2F = D_8009F270[scaled];
        entry->unk_30 = D_8009F270[scaled + 1];
    }
    func_80067324(0x2A, 1);
}
