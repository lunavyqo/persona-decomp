#include "types.h"
#include "ram.h"
#include "slus.h"
#include "casino.h"

void func_80067490(void) {
    func_8004181C(D_800C0000, 0x40000);
    func_80067840();
    func_80067DD4();
    func_800676AC();
    func_80068698();
    func_800686C4();
    func_8006DFA4();
    func_8002D020(1);
    do {
        func_80067FC4();
        func_800675F4();
        func_80068670(&D_800AA82C);
        func_80069984();
        if (D_800A9BA0 == 0xEC) {
            break;
        }
        if (D_800AAC78 == 0x7FFFFFFE) {
            D_800AAC78 = 0x7FFFFFFF;
        }
        if (D_800B5C78 != 0) {
            func_800685D4(D_801F29BC);
        }
    } while (1);
    func_80067588();
}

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
