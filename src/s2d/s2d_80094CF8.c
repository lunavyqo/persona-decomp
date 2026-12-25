#include "types.h"
#include "s2d.h"

void func_80094C0C(void *arg0) {
    S2dUnk1C4 *state;

    state = &D_800BAEC8;
    D_800A6190 = arg0;
    func_8009B888(5, state, arg0, 0x1C0, 0x100, 0x200, 0xF8, 0x1E, 1, -0xD0, 0x54);
    D_800BB064 = 0x10;
    D_800BB068 = 0x80;
    D_800BB06C = 0x1000;
    D_800B2CCC = 0;
    while (func_8009C150(state) != 0) {
        D_800B2CCC++;
    }
    D_800BAECA = 0x8000;
    D_800A618C = 1;
}

void func_80094CF8(void) {
    D_800BAECA = 0;
    D_800A618C = 0;
}

void func_80094D10(void) {
    if (D_800A618C == 1) {
        D_800BB064 += 0x800;
        if (D_800BB064 >= 0x1999) {
            D_800BB064 = 0x1999;
            D_800BB068 += 0x300;
            if (D_800BB068 >= 0x1000) {
                D_800BB068 = 0x1000;
                D_800A618C = 0;
            }
        }
    }
}
