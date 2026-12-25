#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80081C80(void) {
    S2dUnk10 *entry;
    u_char *base;

    base = D_801F2AC4;
    switch (D_800BAE34) {
    case 0:
        return;
    case 1:
        entry = &D_800BAE44;
        break;
    case 2:
        entry = &D_800BAE54;
        break;
    case 3:
        entry = &D_800BAE68;
        break;
    case 4:
        entry = &D_800BAE78;
        break;
    case 5:
        entry = &D_800BAE88;
        break;
    }
    if (func_80068C0C(entry) != 0) {
        base[0x22] = D_800BAE44.unk_00;
        base[0x23] = D_800BAE54.unk_00;
        base[0x24] = D_800BAE68.unk_00;
        base[0x25] = D_800BAE78.unk_00;
        base[0x26] = D_800BAE88.unk_00;
    }
}

void func_80081D68(u_char arg0, u_char arg1, u_char arg2) {
    RamUnk44 *entry;
    u_char end;
    u_char i;

    end = arg1;
    for (i = arg0; end >= i; i++) {
        entry = &D_800FC10C[i];
        if (i == arg2) {
            func_800672FC(i, 0x80);
            entry->unk_18 = 2;
        } else {
            func_800672FC(i, 0x40);
            entry->unk_18 = 0;
        }
    }
}

void func_80081E1C(void) {
}

void func_80081E24(u_char arg0) {
    /* Retail reserves a 0x70-byte work area despite having no stack accesses. */
    u_char unused[0x70];

    D_801F2A88 = D_800A0070[arg0][0];
    D_801F2A8C = D_800A0070[arg0][1];
    D_801F2A90 = D_800A0070[arg0][2];
    D_801F2A94 = D_800A0070[arg0][3];
    D_801F2A98 = D_800A0070[arg0][4];
    D_801F2A9C = D_800A0070[arg0][5];
    D_801F2AA0 = D_800A0070[arg0][6];
    D_801F2AA4 = D_800A0070[arg0][7];
    D_801F2AA8 = D_800A0070[arg0][8];
    D_801F2AAC = D_800A0070[arg0][9];
    D_801F2AB0 = D_800A0070[arg0][10];
    D_801F2AB4 = D_800A0070[arg0][11];
    D_801F2AB8 = D_800A0070[arg0][12];
    D_801F2ABC = D_800A0070[arg0][13];
    D_801F2AC0 = D_800A0070[arg0][14];
}
