#include "types.h"
#include "casino.h"

void func_8008FD0C(void) {
    if ((u_int)D_800AAC78 < 11) {
        D_800AAC8C[D_800AAC78] = 0;
        func_800924D8(D_800AAC78);
    }
    if (D_800AAC78 == 0) {
        func_80070204(D_800B2088);
    }
    if (D_800B2088 != 0) {
        if ((D_800AA82C & 1) == 0) {
            func_80070464(&D_800B2088);
        }
        if (D_800AA938 > 0x5F5E0FE) {
            D_800B2088 = 0;
            D_800AA938 = 0x5F5E0FF;
        }
    }
    if (D_800B2088 == 0) {
        if (D_800AAC78 >= 11) {
            D_800AA278 = 0x24;
            D_800AAC78 = -1;
        }
    }
}
