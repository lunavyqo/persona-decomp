#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80071854(int arg0) {
    u_char *slot;
    int i;

    /* Fixed non-linked 0x801F297C shared RAM (see include/ram.h). */
    slot = D_801F297C;
    for (i = 0; i < 12; i++, slot++) {
        if (*slot == 0) {
            *slot = arg0;
            return;
        }
    }
}

void func_80071890(u_char arg0) {
    u_char *entry;
    int i;

    /* Fixed non-linked 0x801F297C work RAM (see include/ram.h). */
    entry = D_801F297C;
    i = 0;
    do {
        if (*entry == arg0) {
            *entry = 0;
            return;
        }
        entry++;
        i++;
    } while (i < 12);
}

void func_800718D0(int arg0, int arg1) {
    BtlpSlot *slot;
    BtlpRec48 *rec;
    int index;
    int i;

    index = D_800EB278;
    slot = D_8005F1D4;
    rec = &D_800EB358[index];
    for (i = 0; i < 9; i++, slot++) {
        if ((rec->unk_1C >> i) & 1) {
            slot->unk_49 = arg0;
            slot->unk_4A = arg1;
        }
    }
}
