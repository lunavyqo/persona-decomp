#include "types.h"
#include "dng.h"

void func_8007D074(void) {
    switch (D_8009BABE) {
    case 0:
        func_8007D168();
        D_8009BABE++;
        break;
    case 1:
        func_8007D1C8();
        break;
    case 2:
        func_8007D908();
        break;
    case 3:
        func_8007DB30();
        break;
    case 4:
        func_8007DFE8();
        break;
    case 5:
        func_8007E384();
        break;
    case 6:
        func_8007E6A0();
        break;
    case 7:
        func_8007F530();
        break;
    case 8:
        func_8007F8C0();
        break;
    case 9:
        func_800804B0();
        break;
    }
}

void func_8007D168(void) {
    func_80086A74();
    func_800772D4(45, 0, 0, 0, 0, 12, 0, 0);
    func_800880EC(1, 2);
    func_8008A7CC(1, 6);
}
