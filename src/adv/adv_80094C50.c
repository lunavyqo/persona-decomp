#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_80094A2C(void) {
    D_800BD0F0 = &D_800DC10C[1];
    D_800BD0F0->flags |= 0x8000;
    D_800BD0F0 = &D_800DC10C[2];
    D_800BD0F0->flags |= 0x8000;
    D_800BD0F0 = &D_800DC10C[3];
    D_800BD0F0->flags |= 0x8000;
    D_800BD0F0 = &D_800DC10C[4];
    D_800BD0F0->flags |= 0x8000;
    D_800BD0F0 = &D_800DC10C[5];
    D_800BD0F0->flags |= 0x8000;
    switch (D_800BD100->unk_3D0[0].unk_00) {
    case 0:
        D_800BD0F0 = &D_800DC10C[5];
        D_800BD0F0->flags &= ~0x8000;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        D_800BD0F0 = &D_800DC10C[3];
        D_800BD0F0->flags &= ~0x8000;
        func_8006766C(3, 0x42, 40, (short)(D_800BD100->unk_3D0[0].unk_00 * 12 + 132));
        break;
    }
}

int func_80094B7C(int bit, int type) {
    /* Retail reserves eight bytes before the saved registers at sp + 0x18. */
    u_char pad_10[8];
    int mask;
    int i;
    int count;
    int id;
    int low;
    int high;
    u_short *src;
    u_short *out;

    mask = 1 << bit;
    func_80090158();
    func_80090134();
    i = 0;
    count = 0;
    src = D_801F267C;
    out = D_800EAE4C;
    low = D_800BA930[(short)type][0];
    high = D_800BA930[(short)type][1];
    for (; i < 383; i++, src++) {
        id = *src & 0x1FF;
        if (id != 0 && id >= low && id <= high && (D_800448C8[id].flags & mask)) {
            *out++ = *src;
            count++;
        }
    }
    return count;
}

void func_80094C50(short arg0, u_short *arg1) {
    u_short *table;
    u_short *entry;
    u_short bits;

    func_80069310(arg1, 0, 12, 1, 0x28);
    table = D_800EAE4C;
    entry = &table[arg0];
    bits = *entry;
    if ((bits & 0x1FF) != 0 && (bits >> 9) != 0) {
        func_800911CC(bits & 0x1FF, arg1, 0, 0);
        func_800692D0(D_800BDA78, arg1 + 11, 0xC0, func_80067C64(*entry >> 9, D_800BDA78, 2));
    }
}
