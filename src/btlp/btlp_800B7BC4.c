#include "types.h"
#include "slus.h"
#include "btlp.h"

int func_800B7BC4(void) {
    int i;
    int count;

    i = 0;
    count = 0;
    for (; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED38[i].unk_B7 != 0 &&
            D_8005ED81[i].unk_00 != 18) {
            D_800F6E50[count++] = i;
        }
    }
    if (count == 0) {
        return 0;
    }
    return D_800F6E50[func_8004184C() % count];
}

int func_800B7CD0(void) {
    int i;
    int count;

    i = 5;
    count = 0;
    for (; i < 14; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED38[i].unk_B7 != 0) {
            D_800F6E50[count++] = i;
        }
    }
    if (count == 0) {
        return 5;
    }
    return D_800F6E50[func_8004184C() % count];
}
