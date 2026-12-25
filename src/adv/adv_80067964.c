#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800678E4(short arg0, short arg1, short arg2, u_char arg3, u_char arg4, u_char arg5,
                   u_short arg6, u_short arg7) {
    /* D_800DC10C is fixed work RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_18 = arg1;
    D_800DC10C[arg0].unk_1A = arg2;
    D_800DC10C[arg0].unk_2E = arg3;
    D_800DC10C[arg0].unk_20 = arg6;
    D_800DC10C[arg0].unk_22 = arg7;
    D_800DC10C[arg0].unk_2F = arg4;
    D_800DC10C[arg0].unk_30 = arg5;
}

void func_80067964(u_short arg0) {
    /* Fixed non-linked 0x801F537C shared RAM table (see include/ram.h). */
    func_8001D964(D_801F537C[arg0]);
    func_8001D304(D_801F537C[arg0], 1, 1);
}

void func_800679B4(u_short arg0, u_short arg1, short arg2) {
    short id;
    int *unk;

    unk = &D_80118020[arg1];
    func_8001BE58(D_801F537C[arg0]);
    id = func_80019AC4(D_80118000 + *unk, (short)D_801F535C[arg2]);
    D_801F537C[arg0] = id;
    func_8001D75C(id, 0x7F, 0x7F);
    func_8001D304(D_801F537C[arg0], 1, 1);
}

void func_80067A68(u_short arg0, u_short arg1, short arg2) {
    D_801F537C[arg0] = func_80019AC4(D_80118000 + D_80118020[arg1], (short)D_801F535C[arg2]);
}

void func_80067AD8(void) {
    u_char *time;

    time = D_801F29BC;
    if (time[3] == 59 && time[2] == time[3] && time[1] == time[2] && time[0] == 99) {
        return;
    }
    if (++time[3] == 60) {
        time[3] = 0;
        if (++time[2] == 60) {
            time[2] = 0;
            if (++time[1] == 60) {
                time[1] = 0;
                time[0]++;
            }
        }
    }
}

void func_80067B94(void) {
    u_char *time;

    time = D_801F29C0;
    if (D_801F29C4 == 0) {
        return;
    }
    if (time[3] == 59 && time[2] == time[3] && time[1] == time[2] && time[0] == 99) {
        return;
    }
    if (++time[3] == 60) {
        time[3] = 0;
        if (++time[2] == 60) {
            time[2] = 0;
            if (++time[1] == 60) {
                time[1] = 0;
                time[0]++;
            }
        }
    }
}

short func_80067C64(u_int arg0, u_char *arg1, u_short arg2) {
    u_short i;
    u_short last;

    last = 0;
    for (i = 0; i < arg2; i++) {
        *arg1++ = 0;
    }
    arg1--;
    if (i != 0) {
        do {
            if (arg0 >= D_800B22A4[i]) {
                *arg1 = arg0 / D_800B22A4[i];
                arg0 %= D_800B22A4[i];
            }
            i--;
            arg1--;
        } while (i != 0);
    }
    for (i = 0; i < arg2; i++) {
        arg1++;
        if (*arg1 != 0) {
            last = i;
        }
    }
    return (short)(last + 1);
}
