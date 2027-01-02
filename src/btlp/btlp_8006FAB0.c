#include "types.h"
#include "btlp.h"

int func_8006FAB0(int index) {
    BtlpRec48 *entry;
    int i;

    entry = &D_800EB358[index];
    func_80075B20();
    func_80075BB0();
    for (i = 0; i < 8; i++) {
        if (entry->unk_00 & (1 << i)) {
            break;
        }
    }
    if (i < 4) {
        return 1;
    }
    if (i < 8) {
        return 2;
    }
    return 0;
}
