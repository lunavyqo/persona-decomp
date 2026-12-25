#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007680C(void) {
    switch (D_800BA1F4[0x1C].unk_00) {
    case 0:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2ACB, 0, 1, 0x1A);
        break;
    case 1:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2AC8, 0, 2, 0x1A);
        break;
    case 2:
    case 3:
    case 4:
        func_80068BEC(&D_800BA1F4[0x3D], 0, 0, 0, 0);
        break;
    }
}
