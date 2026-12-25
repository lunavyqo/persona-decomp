#include "types.h"
#include "ram.h"
#include "slus.h"
#include "casino.h"

void func_80067588(void) {
    func_8006E794();
    func_8001DFD8(D_800B124A);
    D_80057050 = 3;
    D_801F2678 = D_800AA938;
    D_801F29B0 = D_800AC504;
    D_801F29B4 = D_800B21A8;
}

void func_800675F4(void) {
    switch (D_800A9BA0) {
    case 1:
        func_8006E9FC();
        break;
    case 2:
        func_8007994C();
        break;
    case 3:
        func_80083F20();
        break;
    case 4:
        func_80089DD0();
        break;
    case 5:
        func_8008E8B0();
        break;
    case 31:
        if (D_800AAC78 >= 0x49) {
            D_800A9BA0 = 0xEC;
        }
        break;
    }
}
