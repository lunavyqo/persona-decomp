#include "types.h"
#include "btlp.h"

void func_80075434(void) {
    int i;

    D_800EB284 = 0;
    for (i = 0; i < 3; i++) {
        if (D_800EB358[i].unk_1A != 0) {
            D_800EB284 |= 1 << i;
        }
    }
}

int func_80075490(u_char *arg0) {
    u_char *entry;
    int i;

    entry = D_800C8D00;
    for (i = 0; i < 18; i++) {
        if (*arg0 == *entry++) {
            arg0++;
            if (*arg0 == *entry || *entry == 0xFF) {
                break;
            }
        }
        entry++;
    }
    return i == 18;
}

void func_800754F0(void) {
    BtlpRec26 *slot;
    int i;

    slot = D_800EB298;
    for (i = 0; i < 5; i++) {
        slot->unk_04 = 0;
        if (slot->unk_00 != 0) {
            slot->unk_04 = func_80075490(slot->unk_01);
        }
        slot++;
    }
}

void func_80075564(void) {
    BtlpRec48 *rec;
    BtlpSlot *base;
    BtlpSlot *slot;
    u_char copied[2];
    int group;
    int i;
    u_short bits;

    rec = D_800EB358;
    group = 0;
    base = D_8005F1D4;
    do {
        rec->unk_1A = 0;
        i = 0;
        slot = base;
        do {
            if ((rec->unk_1C >> i) & 1) {
                copied[0] = rec->unk_07[i];
                copied[1] = rec->unk_10[i];
                bits = rec->unk_1A;
                rec->unk_1A = (slot->unk_49 == 0) ? (bits | (1 << i)) : bits;
            }
            i++;
            slot++;
        } while (i < 9);
        rec++;
        group++;
    } while (group < 3);
}
