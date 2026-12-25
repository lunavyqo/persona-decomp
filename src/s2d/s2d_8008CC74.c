#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008CC74(void) {
    if (D_801F2AC7 != 0) {
        D_800B2CA0 = 0x10;
        D_800B2CA4 = 4;
        D_800B2CA8 = 8;
        D_800B2CAC = 0x20;
        D_800B2CB0 = 0x80;
        D_800B2CB4 = 0;
        D_800B2CB8 = 0;
    } else {
        D_800B2CA0 = 0x10;
        D_800B2CA4 = 0x20;
        D_800B2CA8 = 1;
        D_800B2CAC = 2;
        D_800B2CB0 = 0x80;
        D_800B2CB4 = 4;
        D_800B2CB8 = 8;
    }
    D_800B2CBC = 0;
    D_800B2CC0 = 0;
    D_800B2CC4 = 0;
}
