#include "types.h"
#include "adv.h"

void func_8006B064(void) {
    switch (D_800B2DD2) {
    case 0:
        func_8006B138();
        D_800B2DD2 += 1;
        break;
    case 1:
        func_8006B198();
        break;
    case 2:
        func_8006B8BC();
        break;
    case 3:
        func_8006C5A8();
        break;
    case 4:
        func_8006C80C();
        break;
    case 5:
        func_8006CD98();
        break;
    case 6:
        func_8006D5EC();
        break;
    case 7:
        func_8006BF38();
        break;
    }
}

void func_8006B138(void) {
    func_80077F88();
    func_800678E4(0x2D, 0, 0, 0, 0x30, 0, 0, 0);
    func_80079600(0, 1);
    func_8007BCE0(0, 3);
}
