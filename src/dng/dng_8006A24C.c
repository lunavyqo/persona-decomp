#include "types.h"
#include "dng.h"

void func_8006A24C(void) {
    DngState *base;

    base = D_800A1B7C;
    base->unk_1580 = D_800A1ADC[0];
    base->unk_1588 = D_800A1ADC[2];
    base->unk_158C = D_800A1AE8[0];
    base->unk_1594 = D_800A1AE8[2];
}

void func_8006A294(void) {
    DngState *base;

    base = D_800A1B7C;
    D_800A1EE8 = D_800A1ADC[D_8009A880[base->unk_15A8]];
    D_800A1EEC = D_800A1AE8[D_8009A880[base->unk_15A8]];
    func_8006B0EC();
}
