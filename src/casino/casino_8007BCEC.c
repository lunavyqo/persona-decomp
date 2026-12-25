#include "types.h"
#include "casino.h"

void func_8007BCEC(void) {
    if (D_800AAC78 == 0) {
        if (D_800B1D04[0] != 2) {
            func_8006B51C(0x383, 0xC, 0x7CA4);
            func_8006CBD0(&D_8009DA00, 0x20, 0, 0x800, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    if (D_800AAC78 == 0x1C) {
        if (D_800B1D04[0] != 2) {
            func_8006E668(&D_800A9C64, 0x138B0C, D_800B1248);
        }
    }
    if (D_800AAC78 >= 0x49) {
        func_8006CBD0(&D_8009DA00, 0x20, 0, 0, 0, -0x140, 0, 0, 0, 0, 0);
        D_800A9988 = 0x30;
        D_800A9E68 = 0;
        D_800AAC78 = -1;
    }
}
