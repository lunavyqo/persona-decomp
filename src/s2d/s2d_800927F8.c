#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_800927F8(void) {
    int limit;

    D_800A619E += D_800A619C;
    if (D_800A619C > 0) {
        limit = D_800A619A << 10;
        if (D_800A619E >= limit) {
            D_800A619C = 0;
            D_800A619E = limit;
        }
    } else {
        limit = D_800A619A << 10;
        if (D_800A619E <= limit) {
            D_800A619C = 0;
            D_800A619E = limit;
        }
    }
    D_800B2B7E = (u_int)func_80029338(D_800A619E) >> 3;
}
