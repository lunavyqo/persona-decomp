#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80091620(DngUnk10 *arg0) {
    u_char *base;

    base = D_801F2AC4;
    switch (D_800A1AF8) {
    case 0:
        return;
    case 1:
        arg0 = &D_800A1B08;
        break;
    case 2:
        arg0 = &D_800A1B18;
        break;
    case 3:
        arg0 = &D_800A1B28;
        break;
    case 4:
        arg0 = &D_800A1B38;
        break;
    case 5:
        arg0 = &D_800A1B48;
        break;
    }
    if (func_80078B48(arg0) != 0) {
        base[0x22] = D_800A1B08.unk_00;
        base[0x23] = D_800A1B18.unk_00;
        base[0x24] = D_800A1B28.unk_00;
        base[0x25] = D_800A1B38.unk_00;
        base[0x26] = D_800A1B48.unk_00;
    }
}

void func_80091708(u_char arg0, u_char arg1, u_char arg2) {
    RamUnk44 *record;
    u_char i;

    for (i = arg0; arg1 >= i; i++) {
        record = &D_800DC10C[i];
        if (i == arg2) {
            func_800771FC(i, 0x80);
            record->unk_18 = 2;
        } else {
            func_800771FC(i, 0x40);
            record->unk_18 = 0;
        }
    }
}

void func_800917BC(void) {
}

void func_800917C4(u_char arg0) {
    /* Retail reserves a 0x70-byte work area despite having no stack accesses. */
    u_char unused[0x70];

    D_801F2A88 = D_8009D4C0[arg0][0];
    D_801F2A8C = D_8009D4C0[arg0][1];
    D_801F2A90 = D_8009D4C0[arg0][2];
    D_801F2A94 = D_8009D4C0[arg0][3];
    D_801F2A98 = D_8009D4C0[arg0][4];
    D_801F2A9C = D_8009D4C0[arg0][5];
    D_801F2AA0 = D_8009D4C0[arg0][6];
    D_801F2AA4 = D_8009D4C0[arg0][7];
    D_801F2AA8 = D_8009D4C0[arg0][8];
    D_801F2AAC = D_8009D4C0[arg0][9];
    D_801F2AB0 = D_8009D4C0[arg0][10];
    D_801F2AB4 = D_8009D4C0[arg0][11];
    D_801F2AB8 = D_8009D4C0[arg0][12];
    D_801F2ABC = D_8009D4C0[arg0][13];
    D_801F2AC0 = D_8009D4C0[arg0][14];
}
