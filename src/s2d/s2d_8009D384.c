#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009D384(void) {
    int i;
    u_char *out;
    u_int **table;
    u_int *row;
    u_int *elem;
    u_int entry;
    S2dUnk2240 *obj;

    i = 0;
    table = D_800B2124;
    out = D_800BA6B0;
    do {
        row = table[D_801F5350_U16];
        elem = &row[i];
        entry = *elem;
        if (entry >= 0x100) {
            obj = (S2dUnk2240 *)entry;
            if (obj->unk_0C != -1) {
                if (func_8009D00C((u_short *)&obj->unk_0C) == 1) {
                    obj = (S2dUnk2240 *)obj->unk_10;
                }
            }
            *out = (u_char) * (u_short *)&obj->unk_00;
        } else {
            *out = 0;
        }
        if (*elem == 0xFF) {
            break;
        }
        i++;
        out++;
    } while (i < 256);
}
