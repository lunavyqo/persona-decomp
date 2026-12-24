#include "types.h"
#include "casino.h"

void func_80080B7C(void) {
    func_8006CBD0(&D_8009D270, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8006CBD0(&D_8009D50C, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}

void func_80080BFC(void) {
    func_8006CBD0(&D_8009D2E8, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8006CBD0(&D_8009D5CC, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}

void func_80080C7C(u_char *arg0) {
    switch (*arg0) {
    case 3:
        *arg0 = 0;
        break;
    case 4:
        *arg0 = 1;
        break;
    case 5:
    case 6:
    case 7:
        *arg0 = 2;
        break;
    case 9:
        *arg0 = 3;
        break;
    case 10:
        *arg0 = 4;
        break;
    case 8:
        *arg0 = 5;
        break;
    case 11:
        *arg0 = 6;
        break;
    }
}
