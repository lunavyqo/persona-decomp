#include "types.h"
#include "casino.h"

void func_8008E6B0(void) {
    switch (D_800A9CE9) {
    case 0:
        D_800AA938 += 1000000;
        if (D_800AA938 > 99999999) {
            D_800AA938 = 99999999;
        }
        break;
    case 1:
        D_800AA938 += 5000;
        if (D_800AA938 > 99999999) {
            D_800AA938 = 99999999;
        }
        break;
    case 2:
        D_800A9D74++;
        break;
    }
}
