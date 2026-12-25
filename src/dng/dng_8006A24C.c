#include "types.h"
#include "dng.h"

void func_8006A24C(void) {
    u_char *base;

    base = D_800A1B7C;
    *(int *)(base + 0x1580) = D_800A1ADC;
    *(int *)(base + 0x1588) = D_800A1AE4;
    *(int *)(base + 0x158C) = D_800A1AE8;
    *(int *)(base + 0x1594) = D_800A1AF0;
}

void func_8006A294(void) {
    u_char *base;

    base = D_800A1B7C;
    D_800A1EE8 = (&D_800A1ADC)[D_8009A880[base[0x15A8]]];
    D_800A1EEC = (&D_800A1AE8)[D_8009A880[base[0x15A8]]];
    func_8006B0EC();
}
