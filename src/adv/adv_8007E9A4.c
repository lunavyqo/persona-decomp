#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

u_char func_8007E9A4(void) {
    int i;

    /* Fixed non-linked 0x801F256C work RAM (see include/ram.h). */
    for (i = 4;; i--) {
        if (D_801F256C[(u_char)i] != 0xFF) {
            return (u_char)i;
        }
    }
}

int func_8007E9D0(int *arg0, u_char arg1) {
    int changed;
    u_char state;

    changed = 0;
    state = 0;
    if (func_80069414(&D_800BD100->unk_3D0[1]) != 0) {
        state = 1;
        changed = 1;
    }
    if (func_80069414(&D_800BD100->unk_3D0[2]) != 0) {
        state = 2;
        changed = 1;
    }

    switch (state) {
    case 1:
        func_800679B4(0x18, 1, 1);
        switch (*arg0) {
        case 0:
            if (arg1 >= 2) {
                *arg0 = 2;
            }
            break;
        case 1:
            if (arg1 >= 3) {
                *arg0 = 3;
            }
            break;
        case 2:
            *arg0 = 0;
            break;
        case 3:
            *arg0 = state;
            break;
        }
        break;
    case 2:
        func_800679B4(0x18, 1, 1);
        switch (*arg0) {
        case 0:
            if (arg1 != 0) {
                *arg0 = 1;
            }
            break;
        case 1:
            *arg0 = 0;
            break;
        case 2:
            if ((D_800DC000 & 0x8000) == 0) {
                if (arg1 < 3) {
                    return changed;
                }
                *arg0 = 3;
            } else {
                *arg0 = arg1;
            }
            break;
        case 3:
            if ((D_800DC000 & 0x8000) != 0) {
                *arg0 = 2;
            } else if (arg1 >= 4) {
                *arg0 = 4;
            } else {
                *arg0 = 2;
            }
            break;
        case 4:
            if ((D_800DC000 & 0x8000) != 0) {
                *arg0 = 3;
            } else {
                *arg0 = 2;
            }
            break;
        }
    }
    return changed;
}

void func_8007EBD4(short arg0, short arg1, short arg2) {
    int *reset;

    reset = &D_800E1E4C;
    if (arg0 != 0) {
        func_80067D54(D_8004B060[arg0], 0);
        D_800B9A9C = 0xF0;
        D_800B9A98 = arg1;
        D_800B9A9A = arg2;
        D_800B9A9E = 0x10;
        D_800BD9FC |= 0x10;
    } else {
        func_80067E1C(0);
        func_80067E1C(1);
        func_80067E1C(2);
        func_80067E1C(3);
        *reset = 0x8000;
    }
}
