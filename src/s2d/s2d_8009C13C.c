#include "types.h"
#include "s2d.h"

u_short func_8009C058(S2dUnk1C4 *arg0) {
    int scaled;
    short count;
    u_short step;

    arg0->unk_1A--;
    if (arg0->unk_1A == 0) {
        step = arg0->unk_1B6 - 4;
        count = arg0->unk_18 + 1;
        arg0->unk_18 = count;
        arg0->unk_1B6 = step;
        if (count >= arg0->unk_1C2 * 4) {
            arg0->unk_1B6 = arg0->unk_1BA;
            if ((arg0->unk_00 & 1) == 0) {
                arg0->unk_06 = 0;
                arg0->unk_12 = 0;
            }
            arg0->unk_18 = 0;
            scaled = arg0->unk_1C0 * arg0->unk_1C2;
            func_80099E98(arg0->unk_1AC, arg0->unk_1AE, 0x40, ((scaled / 32) + 1) << 4, 0, 0, 0);
        }
        arg0->unk_1A = 1;
    }
    return arg0->unk_18;
}

u_int func_8009C13C(S2dHalfwords *arg0) {
    return arg0->unk_02 | (arg0->unk_04 << 16);
}
