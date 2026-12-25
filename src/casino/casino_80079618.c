#include "types.h"
#include "casino.h"

void func_80079618(void) {
    if ((D_800B21B0 != 0) && ((u_int)D_800B21B0 < 100)) {
        func_8006E668(&D_800A9C66, 0x13A418, D_800B1248);
    } else if (((u_int)D_800B21B0 >= 100) && ((u_int)D_800B21B0 < 1000)) {
        func_8006E668(&D_800A9C66, 0x13A338, D_800B1248);
    } else if (((u_int)D_800B21B0 >= 1000) && ((u_int)D_800B21B0 <= 999999)) {
        func_8006E668(&D_800A9C66, 0x13A208, D_800B1248);
    } else if ((u_int)D_800B21B0 > 999999) {
        func_8006E668(&D_800A9C66, 0x139FB8, D_800B1248);
    }
}
