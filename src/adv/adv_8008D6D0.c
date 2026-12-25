#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008D534(AdvUnk10 *arg0) {
    u_char *base;

    base = D_801F2AC4;
    switch (D_800BDA04.unk_00) {
    case 0:
        return;
    case 1:
        arg0 = &D_800BDA14;
        break;
    case 2:
        arg0 = &D_800BDA24;
        break;
    case 3:
        arg0 = &D_800BDA34;
        break;
    case 4:
        arg0 = &D_800BDA44;
        break;
    case 5:
        arg0 = &D_800BDA54;
        break;
    }
    if (func_80069414(arg0) != 0) {
        base[0x22] = D_800BDA14.unk_00;
        base[0x23] = D_800BDA24.unk_00;
        base[0x24] = D_800BDA34.unk_00;
        base[0x25] = D_800BDA44.unk_00;
        base[0x26] = D_800BDA54.unk_00;
    }
}

void func_8008D61C(u_char arg0, u_char arg1, u_char arg2) {
    RamUnk44 *record;
    u_char i;

    for (i = arg0; arg1 >= i; i++) {
        record = &D_800DC10C[i];
        if (i == arg2) {
            func_8006780C(i, 0x80);
            record->unk_18 = 2;
        } else {
            func_8006780C(i, 0x40);
            record->unk_18 = 0;
        }
    }
}

void func_8008D6D0(void) {
}

void func_8008D6D8(u_char arg0) {
    /* Retail reserves a 0x70-byte work area despite having no stack accesses. */
    u_char unused[0x70];

    D_801F2A88 = D_800BA010[arg0][0];
    D_801F2A8C = D_800BA010[arg0][1];
    D_801F2A90 = D_800BA010[arg0][2];
    D_801F2A94 = D_800BA010[arg0][3];
    D_801F2A98 = D_800BA010[arg0][4];
    D_801F2A9C = D_800BA010[arg0][5];
    D_801F2AA0 = D_800BA010[arg0][6];
    D_801F2AA4 = D_800BA010[arg0][7];
    D_801F2AA8 = D_800BA010[arg0][8];
    D_801F2AAC = D_800BA010[arg0][9];
    D_801F2AB0 = D_800BA010[arg0][10];
    D_801F2AB4 = D_800BA010[arg0][11];
    D_801F2AB8 = D_800BA010[arg0][12];
    D_801F2ABC = D_800BA010[arg0][13];
    D_801F2AC0 = D_800BA010[arg0][14];
}
