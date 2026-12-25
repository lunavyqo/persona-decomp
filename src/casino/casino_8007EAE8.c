#include "types.h"
#include "casino.h"

void func_8007EAE8(void) {
    if (D_800AAC78 == 0) {
        D_800B1288 = 1;
        D_800AAC78 = -1;
        D_800AA264 = 0x35;
    }
}

void func_8007EB24(void) {
    if (D_800AAC78 == 0) {
        func_8006CBD0(&D_8009FE78, 0x20, 0, 0x800, 0, 0, 0, 0, 0, 0, 0);
    }
    if (D_800AAC78 >= 0x21) {
        D_800AAC78 = 0;
        func_800836B8(D_800AA268, D_800AABC0);
        D_800AA264 = 0x14;
    }
}
