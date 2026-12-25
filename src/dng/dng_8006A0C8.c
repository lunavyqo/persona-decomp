#include "types.h"
#include "dng.h"

void func_8006A0C8(void) {
    DngState *base;
    u_char idx;
    u_char byte;

    base = D_800A1B7C;
    idx = base->unk_15A8;
    byte = D_8009A880[idx];
    D_800A1ADC[byte] += D_8009A884[idx] * 30;
    idx = base->unk_15A8;
    byte = D_8009A880[idx];
    D_800A1AE8[byte] += D_8009A884[idx] * 30;
    func_8006A24C();
}

void func_8006A17C(void) {
    DngState *base;
    u_char idx;
    u_char byte;

    base = D_800A1B7C;
    idx = base->unk_15A8;
    byte = D_8009A880[idx];
    D_800A1ADC[byte] = D_800A1EE8 + D_8009A884[idx] * 300;
    idx = base->unk_15A8;
    byte = D_8009A880[idx];
    D_800A1AE8[byte] = D_800A1EEC + D_8009A884[idx] * 300;
    func_8006A24C();
}
