#include "types.h"
#include "adv.h"

void func_8006E090(void) {
    switch (D_800B2DD2) {
    case 0:
        func_8006E184();
        D_800B2DD2++;
        break;
    case 1:
        func_8006E1E4();
        break;
    case 2:
        func_8006E934();
        break;
    case 3:
        func_8006EB70();
        break;
    case 4:
        func_8006F040();
        break;
    case 5:
        func_8006F3F0();
        break;
    case 6:
        func_8006F728();
        break;
    case 7:
        func_8007063C();
        break;
    case 8:
        func_800709E4();
        break;
    case 9:
        func_800715F8();
        break;
    }
}

void func_8006E184(void) {
    func_80077F88();
    func_800678E4(0x2D, 0, 0, 0, 0, 0xC, 0, 0);
    func_80079600(1, 2);
    func_8007BCE0(1, 6);
}
