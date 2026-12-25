#include "types.h"
#include "adv.h"

void func_800A7C1C(void) {
    switch (D_800BD8A0) {
    case 0:
        func_800A7CD0();
        D_800BD8A0 += 1;
        break;
    case 1:
        func_800A7D30();
        break;
    case 2:
        func_800A86C0();
        break;
    case 3:
        func_800A8C94();
        break;
    case 4:
        func_800A901C();
        break;
    case 5:
        func_800A93D0();
        break;
    }
}

void func_800A7CD0(void) {
    func_80077F88();
    func_800678E4(0x2D, 0, 0, 0, 0, 0x30, 0, 0);
    func_80079FE0(0, 4);
    func_8007BDEC(0, 8);
}
