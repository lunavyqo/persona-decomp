#include "types.h"
#include "end.h"

volatile int D_800ADF18;

void func_80082F44(u_char *arg0, int arg1, u_char *arg2) {
    while (D_800ADF18 != -1) {
    }
    D_800ADF18 = 0;
    do {
        while (func_80088DDC(2, arg0, 0) == 0) {
        }
        while (func_8008B72C(arg1, arg2, 0x80) == 0) {
        }
    } while (func_8008B834(1, 0) == -1);
    func_8008B900((int)func_80083108);
}

void func_80083004(u_char *arg0, int arg1, u_char *arg2) {
    while (D_800ADF18 != -1) {
    }
    do {
        while (func_80088DDC(2, arg0, 0) == 0) {
        }
        while (func_8008B72C(arg1, arg2, 0x80) == 0) {
        }
    } while (func_8008B834(0, 0) == -1);
}

void func_800830B0(int arg0, u_char *arg1) {
    int sectors;

    sectors = (arg0 + 2047) / 2048;
    while (func_8008B72C(sectors, arg1, 0x80) == 0) {
    }
}

void func_80083108(void) {
    func_8008B900(0);
    D_800ADF18 = -1;
}
