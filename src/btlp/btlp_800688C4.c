#include "types.h"
#include "btlp.h"

void func_80068818(int arg0) {
    int i;
    int j;

    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] == arg0) {
            D_800CD120[i] = -1;
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] == -1) {
            for (j = i; j < 4; j++) {
                if (D_800CD120[j] != -1) {
                    D_800CD120[i] = D_800CD120[j];
                    D_800CD120[j] = -1;
                }
            }
        }
    }
}

int func_800688C4(int arg0) {
    int i;

    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] != -1 && D_800CD120[i] != arg0) {
            break;
        }
    }
    if (i == 4) {
        return -1;
    }
    return D_800CD120[i];
}

int func_80068928(void) {
    if (D_800EB280 == 0) {
        return 1;
    }
    return (D_800EB284 == 0) << 1;
}
