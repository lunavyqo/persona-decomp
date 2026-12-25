#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80069B04(void) {
}

void func_80069B0C(CasinoDisplay *arg0) {
    short i;

    for (i = 0; i < (short)D_800B1744; i++) {
        if (D_800B1754[i] != 0) {
            func_8002C59C(&arg0->unk_08[(short)D_800B1750[i]], (u_int *)&D_800B1748[D_800AA8A0][i]);
        }
    }
}
