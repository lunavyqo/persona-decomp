#include "types.h"
#include "slus.h"
#include "dng.h"

void func_80072A18(void) {
    u_char *base;

    func_8006706C();
    do {
        func_8006706C();
    } while (D_800A10F4 != 0);

    base = (u_char *)D_800A1EE4;
    D_800A10C8 = base + 0x1518;
    D_800A1150 = base + 0x5198;
    D_800A112C = base + 0x18018;
    func_80073084();
    func_80025650(3);
    func_80068F28(3);
    func_80033F34(0x140, 0x100, 0, 0xF0);
    D_800A1804 = 0;
    D_800A1802 = 0;
    D_800A1800 = 0;
}

void func_80072AC8(int arg0) {
    int i;

    for (i = 0; i < 64; i++) {
        func_80072B10(arg0);
    }
}
