#include "types.h"
#include "casino.h"

void func_8006E740(u_short *arg0) {
    u_short id;

    id = *arg0;
    if (id != 0xFF) {
        func_8001D964((short)id);
        func_8001BE58(*arg0);
        *arg0 = 0xFF;
    }
}

void func_8006E794(void) {
    int i;
    u_short *slot;

    slot = (u_short *)&D_800A9C64;
    for (i = 0; i < 15; i++) {
        if (slot[i] != 0xFF) {
            func_8001D964((short)slot[i]);
            func_8001BE58(slot[i]);
            slot[i] = 0xFF;
        }
    }
}

void func_8006E80C(u_char arg0) {
    switch (arg0) {
    case 1:
        func_8006E8A0(func_800951F8);
        break;
    case 2:
        func_8006E8A0(D_80095310);
        break;
    case 3:
        func_8006E8A0(D_80095458);
        break;
    case 4:
        func_8006E8A0(D_80095590);
        break;
    case 5:
        func_8006E8A0(D_80095658);
        break;
    }
}
