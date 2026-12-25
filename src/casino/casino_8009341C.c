#include "types.h"
#include "casino.h"

void func_800932F8(CasinoUnkF0 *arg0) {
    int angle;
    u_int sector;
    short *slot;

    angle = (int)arg0->unk_50;
    sector = angle % 360;
    if (sector < 90) {
        arg0->unk_E3 = 0;
    } else if (sector - 180 < 90) {
        arg0->unk_E3 = 1;
    }
    if ((signed char)arg0->unk_E4 != (signed char)arg0->unk_E3) {
        if ((signed char)arg0->unk_E0 > 0) {
            slot = &D_800A9C76;
            func_8001D964(*slot);
            func_8001D304(*slot, 1, 1);
            if ((signed char)arg0->unk_E3 != 0) {
                arg0->unk_B8 *= 0.777;
            }
            arg0->unk_E4 = arg0->unk_E3;
        }
    }
}

short func_8009341C(CasinoUnkF0 *arg0) {
    double position;
    double step;

    step = arg0->unk_A0;
    step *= 0.1;
    position = arg0->unk_58;
    position += step;
    arg0->unk_58 = position;
    return (int)position * 11;
}
