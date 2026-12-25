#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80093980(CasinoUnkF0 *arg0) {
    short *slot;

    if (arg0->unk_E8 == 1) {
        slot = &D_800A9C78;
        func_8001D964(*slot);
        func_8001D304(*slot, 1, 1);
        arg0->unk_B8 = func_80017678(arg0->unk_B8);
        arg0->unk_98 = func_80017678(arg0->unk_98);
        arg0->unk_E1 = 1;
        arg0->unk_E8 = 0;
    }
}
