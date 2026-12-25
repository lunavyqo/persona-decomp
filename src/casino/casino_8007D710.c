#include "types.h"
#include "casino.h"

void func_8007D710(void) {
    if (D_800B1D04[D_800A9C5C] == 10) {
        func_8008124C(D_800A9C5C);
    }
    D_800A9D50[D_800A9C5C] = 113;
    D_800A9988 = 33;
}

void func_8007D774(void) {
    if ((D_800B1D04[0] == 1) || (D_800B1D04[0] == 2) || (D_800B1D05 == 1) || (D_800B1D05 == 2)) {
        D_800A9988 = 116;
        D_800AA264 = 18;
        D_800AAC78 = -1;
    } else {
        D_800A9988 = 37;
    }
}
