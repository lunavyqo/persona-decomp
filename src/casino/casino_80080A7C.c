#include "types.h"
#include "casino.h"

void func_80080934(u_char arg0, int arg1) {
    switch (arg0) {
    case 0:
        if (arg1 == 0) {
            func_80080A7C();
        }
        if (arg1 == 2) {
            func_80080AFC();
        }
        if (arg1 == 4) {
            func_80080B7C();
        }
        break;
    case 1:
        if (arg1 == 0) {
            func_80080B7C();
        }
        if (arg1 == 2) {
            func_80080AFC();
        }
        if (arg1 == 4) {
            func_80080A7C();
        }
        break;
    }
}

void func_800809EC(u_char arg0, int arg1) {
    switch (arg0) {
    case 0:
        if (arg1 == 0) {
            func_80080A7C();
        }
        if (arg1 == 2) {
            func_80080AFC();
        }
        break;
    case 1:
        if (arg1 == 0) {
            func_80080AFC();
        }
        if (arg1 == 2) {
            func_80080A7C();
        }
        break;
    }
}

void func_80080A7C(void) {
    func_8006CBD0(&D_8009D180, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8006CBD0(&D_8009D37C, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}

void func_80080AFC(void) {
    func_8006CBD0(&D_8009D1F8, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8006CBD0(&D_8009D43C, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}
