#include "types.h"
#include "btlp.h"

int func_80075B20(void) {
    BtlpRec48 *entry;
    short *value;
    int count;
    int i;
    int j;

    count = 0;
    entry = D_800EB358;
    for (i = 0; i < 3; i++, entry++) {
        if (entry->unk_1C != 0) {
            value = entry->unk_3E;
            for (j = 0; j < 4; j++, value++) {
                if (*value >= 95) {
                    count++;
                    entry->unk_00 |= 1 << j;
                } else {
                    entry->unk_00 &= ~(1 << j);
                }
            }
        }
    }
    return count;
}

int func_80075BB0(void) {
    BtlpRec48 *entry;
    short *value;
    int count;
    int i;
    int j;

    count = 0;
    entry = D_800EB358;
    for (i = 0; i < 3; i++, entry++) {
        if (entry->unk_1C != 0) {
            value = entry->unk_3E;
            for (j = 0; j < 4; value++, j++) {
                if (*value >= 70) {
                    count++;
                    entry->unk_00 |= 1 << (j + 4);
                } else {
                    entry->unk_00 &= ~(1 << (j + 4));
                }
            }
        }
    }
    return count;
}
