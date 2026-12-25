#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_8006766C(u_char arg0, int arg1, int arg2, int arg3) {
    u_int value;

    /* Fixed non-linked 0x800DC10C work RAM (see include/ram.h). */
    value = D_800DC10C[arg0].flags;
    D_800DC10C[arg0].unk_14 = arg2;
    D_800DC10C[arg0].unk_16 = arg3;
    D_800DC10C[arg0].flags = (value & 0x0FFFFC00) + arg1;
}

void func_800676C4(void) {
    volatile u_char *entry;
    u_char *counter;
    int i;

    /* volatile u_char * keeps one pointer. A plain u_char * at -O2 splits the
     * three stores across 0x800DD661 and 0x800DD662. Retail is sb -2/-1/0 from
     * 0x800DD662 only. 0x800DC00C and 0x800DD662 are fixed work RAM past the ADV.BIN
     * image (data ends at 0x800BDE74); both are lui+ori, not linker relocs. */
    counter = D_800DC00C;
    i = 0;
    entry = D_800DD662;
    for (; i < 512; i++) {
        entry[-2] = 0;
        entry[-1] = 0;
        entry[0] = 0;
        entry += 0x24;
    }
    *counter = 0;
}

int func_800676FC(int arg0, int arg1) {
    int clamped;
    u_char *counter;
    int sum;

    /* Cleared before the pointer so -O2 keeps the flag in the earlier register. */
    clamped = 0;
    counter = D_800DC00C;
    arg0 &= 0xFF;
    arg1 &= 0xFF;
    sum = *counter + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    *counter = sum;
    return clamped;
}

int func_80067734(int arg0, int arg1) {
    int clamped;
    u_char *counter;
    int next;

    /* Cleared before the pointer so -O2 keeps the flag in the earlier register. */
    clamped = 0;
    counter = D_800DC00C;
    arg0 &= 0xFF;
    arg1 &= 0xFF;
    next = *counter - arg0;
    if (next < arg1) {
        next = arg1;
        clamped = 1;
    }
    *counter = next;
    return clamped;
}

void func_8006776C(u_char arg0, u_char arg1) {
    /* D_800DC10C is fixed RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_33 = arg1;
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0xFFFDEFFF) | 0x10000;
}

void func_800677BC(u_char arg0, u_char arg1) {
    /* D_800DC10C is fixed RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_33 = arg1;
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0xFFFEEFFF) | 0x20000;
}

void func_8006780C(u_char arg0, u_char arg1) {
    /* Fixed actor table outside ADV.BIN linked sections (see include/ram.h). */
    D_800DC10C[arg0].unk_2C = arg1;
}

void func_80067834(u_char arg0, u_char arg1) {
    RamUnk44 *record;

    /* Fixed actor table outside ADV.BIN linked sections (see include/ram.h). */
    record = &D_800DC10C[arg0];
    if (arg1 != 0) {
        record->flags |= 0x1000;
    } else {
        record->flags &= ~0x1000;
    }
}

void func_80067888(int arg0, int arg1) {
    RamUnk44 *record;

    /* Fixed non-linked 0x800DC10C work RAM (see include/ram.h). */
    arg0 &= 0xFF;
    record = &D_800DC10C[arg0];
    arg1 &= 0xFF;
    if (arg1 != 0) {
        record->flags |= 0x40000000;
    } else {
        record->flags &= ~0x40000000;
    }
}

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

void func_80067D54(void *arg0, short arg1) {
    D_800E1E58 = arg0;
    D_800B99E4 = 8;
    D_800B99E5 = 16;
    D_800B99E6 = 30;
    D_800B99E8 = 4;
    D_800B99EC = D_800E224C;
    D_800B99F0 = D_800BD738;
    D_800B9AA0 = 0;
    D_800B9AA2 = 0;
    D_800E1E56 = 0;
    D_800E1E4C = 0;
    D_800E1E50 = 0;
    D_800E1E52 = 0;
    D_800E1E54 = arg1;
    func_80067E1C(0);
    func_80067E1C(1);
    func_80067E1C(2);
    func_80067E1C(3);
}

void func_80067E1C(u_short arg0) {
    int i;

    for (i = 0; i < 30; i++) {
        D_800BD738[arg0 * 30 + i] = 0;
    }
}
