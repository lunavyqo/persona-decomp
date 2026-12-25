#include "types.h"
#include "adv.h"

void func_800A975C(void) {
    switch (D_800BD8A0) {
    case 0:
        func_800A9820();
        D_800BD8A0++;
        break;
    case 1:
        func_800A9858();
        break;
    case 2:
        func_800A9AA0();
        break;
    case 3:
        func_800A9F68();
        break;
    case 4:
        func_800AA1C8();
        break;
    case 5:
        func_800AA7E0();
        break;
    case 6:
        func_800AABC4();
        break;
    }
}

void func_800A9820(void) {
    func_80077F88();
    func_80079600(3, 1);
    func_8007BCE0(3, 8);
}
