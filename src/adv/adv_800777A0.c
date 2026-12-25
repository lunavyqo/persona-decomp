#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800777A0(void) {
    AdvUnk3E0 *state;

    state = D_800BD100;
    switch (state->unk_1C0) {
    case 0:
        func_800693F4(state->unk_3D0, D_801F2ACB, 0, 1, 0x1A);
        break;
    case 1:
        func_800693F4(state->unk_3D0, D_801F2AC8, 0, 2, 0x1A);
        break;
    case 2:
    case 3:
    case 4:
        func_800693F4(D_800BD100->unk_3D0, 0, 0, 0, 0);
        break;
    }
}

void func_80077858(void) {
    AdvUnk3E0 *state;
    int value;

    state = D_800BD100;
    switch (state->unk_1C0) {
    case 0:
        D_801F2ACB = state->unk_3D0[0].unk_00;
        break;
    case 1:
        value = state->unk_3D0[0].unk_00;
        D_801F2AC8 = value;
        switch (value & 0xFF) {
        case 0:
            func_8001DFB4();
            func_80018BA0(0);
            break;
        case 1:
            func_8001DFC8();
            func_80018BA0(0);
            break;
        case 2:
            func_80018BA0(1);
            break;
        }
        break;
    }
}
