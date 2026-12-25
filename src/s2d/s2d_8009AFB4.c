#include "types.h"
#include "s2d.h"

void func_8009AFB4(int arg0, int arg1) {
    D_800B7A64[arg0].unk_00 = 2;
    D_800B7A88[arg0].unk_00 = arg1;
}

void func_8009AFE4(void) {
    S2dUnk7A64 *entry;
    int i;
    int value;

    entry = D_800B7A64;
    for (i = 0; i < 3; entry++, i++) {
        switch (entry->unk_00) {
        case 0:
            break;
        case 1:
            value = entry->unk_14 + entry->unk_24;
            if (value > 0x1000) {
                value = 0x1000;
            }
            entry->unk_14 = value;
            entry->unk_18 = value;
            if (entry->unk_14 == 0x1000) {
                entry->unk_00 = 0;
            }
            break;
        case 2:
            value = entry->unk_14 - entry->unk_24;
            if (value < 0) {
                value = 0;
            }
            entry->unk_14 = value;
            entry->unk_18 = value;
            if (entry->unk_14 == 0) {
                entry->unk_00 = 0;
                entry->unk_02 = 0;
            }
            break;
        }
    }
}
