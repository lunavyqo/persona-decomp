#include "types.h"
#include "slus.h"
#include "casino.h"

int func_80092DDC(CasinoUnkF0 *arg0) {
    int value;

    if (arg0->unk_E2 == 0) {
        /* Decimal -0.98 rounds to the neighboring double. */
        arg0->unk_C0 += -0.9800000000000002;
    }
    arg0->unk_78 += arg0->unk_C0 * 0.1;
    value = (int)func_800176B0(762.0, arg0->unk_78);
    if (value >= 762) {
        if ((signed char)arg0->unk_E0 == 0) {
            func_8006E668(&D_800A9C64, 0x13AF54, D_800B124A);
        }
        func_80092EF8(arg0);
        arg0->unk_E0 += 1;
    }
    return value;
}

void func_80092EF8(CasinoUnkF0 *arg0) {
    arg0->unk_C0 *= -0.2;
    arg0->unk_78 += 7.7;
    if ((signed char)arg0->unk_E0 == 0) {
        arg0->unk_98 = 100.0;
    }
}
