#include "types.h"
#include "s2d.h"

void func_80090D54(int arg0) {
    int j;
    int i;

    for (j = 0; j < 2; j++) {
        D_800B4B3C[j][arg0 & 0xF] = D_800B4B84[j];
        D_800B4B7C[j] = 0;
        for (i = 0; i < 16; i++) {
            D_800B4B7C[j] += D_800B4B3C[j][(arg0 - i) & 0xF] * D_800A64CC[i];
        }
    }
}
