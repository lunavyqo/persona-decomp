#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80077C0C(void) {
    AdvUnk3E0 *state;

    state = D_800BD100;
    switch (state->unk_1D0) {
    case 0:
        func_800693F4(state->unk_3D0, D_801F2AC9, 0, 1, 0x1A);
        break;
    case 1:
        func_800693F4(state->unk_3D0, D_801F2ACA, 0, 2, 0x1A);
        break;
    case 2:
        func_800693F4(state->unk_3D0, D_801F2AEB, 0, 1, 0x1A);
        break;
    case 3:
        func_800693F4(state->unk_3D0, 0, 0, 0, 0);
        break;
    }
}

void func_80077CE4(void) {
    AdvUnk3E0 *state;
    int value;

    state = D_800BD100;
    switch (state->unk_1D0) {
    case 0:
        value = state->unk_3D0[0].unk_00;
        D_801F2AC9 = value;
        break;
    case 1:
        value = state->unk_3D0[0].unk_00;
        D_801F2ACA = value;
        break;
    case 2:
        value = state->unk_3D0[0].unk_00;
        D_801F2AEB = value;
        break;
    }
}

void func_80077D68(void) {
    int i;

    func_8009046C(0x11);
    func_80069310(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80069310(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_8007C034(D_800EE180 + 3, 0x1A, 0xD, 0x28);
    func_8007C2F4(D_800EE180 + 0x56, 6);
    func_8007C2F4(D_800EE180 + 0x5D, 6);
    func_8007C2F4(D_800EE180 + 0x64, 6);
    for (i = 0; i < 7; i++) {
        func_8007C2F4(D_800EE180 + (i + 4) * 40 + 5, 10);
        func_8007C2F4(D_800EE180 + (i + 4) * 40 + 17, 10);
    }
    func_8006737C();
    func_80067540(D_800B3354, 0x3C, 0x300, 0x18, 0x18);
    func_80067540(D_800B397C, 0x2D, 0x2FF, 0, 0x10);
    func_800678E4(0x2D, 0, 0, 0, 0x30, 0x24, 0, 0);
    func_80067540(D_800B27CC, 1, 0x42, 0, 0);
    func_8006766C(1, 0x42, (short)(D_800BD100->unk_1F0 * 56 + 0x60), 0x24);
    func_80067834(1, 1);
}

void func_80077F3C(u_char arg0) {
    switch (arg0) {
    case 0:
        D_800EB680 = 5;
        D_800EB684 = 10;
        break;
    case 1:
        D_800EB680 = 8;
        D_800EB684 = 2;
        break;
    }
}

void func_80077F88(void) {
    func_8009046C(0);
    func_8006737C();
    func_80069310(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80069310(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_80069310(D_800F0980, 0, 0x28, 0x40, 0x28);
    func_8007CF5C();
    func_80067540(D_800B3354, 0x3C, 0x300, 0xA0, 0x48);
    func_80067540(D_800B397C, 0x2D, 0x2FF, 0x88, 0x41);
    func_80067540(D_800B37D4, 0x2F, 0x380, 0, 0);
    D_800BD3C8 = 0;
    D_800BD3CC = 0;
}
