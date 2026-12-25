#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_800772D4(short arg0, int arg1, int arg2, int arg3, u_char arg4, u_char arg5, u_short arg6,
                   u_short arg7) {
    RamUnk44 *record;

    record = &D_800DC10C[arg0];
    record->unk_18 = arg1;
    record->unk_1A = arg2;
    record->unk_2E = arg3;
    record->unk_20 = arg6;
    record->unk_22 = arg7;
    record->unk_2F = arg4;
    record->unk_30 = arg5;
}

void func_80077354(u_short arg0) {
    /* Fixed non-linked 0x801F537C shared RAM table (see include/ram.h). */
    func_8001D964(D_801F537C[arg0]);
    func_8001D304(D_801F537C[arg0], 1, 1);
}

void func_800773A4(u_short arg0, u_short arg1, short arg2) {
    short *entry;
    int *table;
    short id;

    table = &D_80180020[arg1];
    entry = &D_801F537C[arg0];
    func_8001BE58(*entry);
    id = func_80019AC4(*table + 0x80180000, D_801F535C_S16[arg2]);
    *entry = id;
    func_8001D75C(id, 0x7F, 0x7F);
    func_8001D304(*entry, 1, 1);
}

void func_80077454(u_short arg0, u_short arg1, short arg2) {
    D_801F537C[arg0] = func_80019AC4(D_80180020[arg1] + 0x80180000, D_801F535C_S16[arg2]);
}

void func_800774C0(void) {
    u_char *time;

    time = D_801F29BC;
    if (time[3] == 0x3B && time[2] == time[3] && time[1] == time[2] && time[0] == 0x63) {
        return;
    }
    if (++time[3] != 0x3C) {
        return;
    }
    time[3] = 0;
    if (++time[2] != 0x3C) {
        return;
    }
    time[2] = 0;
    if (++time[1] != 0x3C) {
        return;
    }
    time[1] = 0;
    time[0]++;
}

void func_8007757C(void) {
    u_char *time;

    time = D_801F29C0;
    if (time[4] == 0) {
        return;
    }
    if (time[3] == 0x3B && time[2] == time[3] && time[1] == time[2] && time[0] == 0x63) {
        return;
    }
    if (++time[3] != 0x3C) {
        return;
    }
    time[3] = 0;
    if (++time[2] != 0x3C) {
        return;
    }
    time[2] = 0;
    if (++time[1] != 0x3C) {
        return;
    }
    time[1] = 0;
    time[0]++;
}

int func_8007764C(u_int value, u_char *buf, u_short width) {
    u_short i;
    u_int n;
    u_short last;

    last = 0;
    n = width;
    i = 0;
    if (n != 0) {
        do {
            *buf = 0;
            i++;
            buf++;
        } while (i < n);
    }
    buf--;
    if (i != 0) {
        do {
            if (value >= D_8009AF90[i]) {
                *buf = value / D_8009AF90[i];
                value %= D_8009AF90[i];
            }
            i--;
            buf--;
        } while (i != 0);
    }
    i = 0;
    if (width != 0) {
        do {
            buf++;
            if (*buf != 0) {
                last = i;
            }
            i++;
        } while (i < width);
    }
    return (short)(last + 1);
}
