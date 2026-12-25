#include "types.h"
#include "slus.h"
#include "btlp.h"

int func_80082E5C(BtlUnk10 *arg0, int arg1, int arg2) {
    u_short count;
    int i;

    if (arg0[arg2].unk_00 != 0) {
        if (arg1 < 0) {
            for (i = 0; i < 16; i++) {
                if (D_800F7E24[i] < 0) {
                    arg1 = i;
                    break;
                }
            }
        }
        func_8001EF18(1);
        D_800F7E24[arg1] = func_8001E430(arg0[arg2].unk_00, -1);
        while (func_8001EBD8(arg0[arg2].unk_04, D_800F7E24[arg1]) < 0) {
        }
        D_800F7F10[arg1] = func_8001966C(arg0[arg2].unk_08, D_800F7E24[arg1], arg0[arg2].unk_0C);
        count = arg0[arg2].unk_0C;
        D_800F6CAC[arg1] = count;
        return arg1;
    }
}

void func_80082F90(int arg0) {
    int i;

    if (D_800F7F10[arg0] < 0) {
        return;
    }
    if (D_800F7E24[arg0] < 0) {
        return;
    }
    for (i = 0; i < D_800F6CAC[arg0]; i++) {
        func_8001D98C(D_800F7F10[arg0], i);
    }
    func_8001BE7C(D_800F7F10[arg0]);
    func_8001DFD8(D_800F7E24[arg0]);
    D_800F7F10[arg0] = -1;
    D_800F7E24[arg0] = -1;
    D_800F6CAC[arg0] = 0;
}

void func_80083090(int arg0, short arg1) {
    func_8001D98C(D_800F7F10[arg0], arg1);
    func_8001D33C(D_800F7F10[arg0], arg1, 1, 1);
}

void func_800830F0(int arg0, int arg1, short arg2) {
    switch (arg2) {
    case 0x6B:
        func_8001D98C(D_800F7F10[0], 0);
        func_80083090(0, 1);
        func_8001BCB4(D_800F7F10[0], 1, func_800830F0);
        break;
    case 0x6C:
        func_8001D98C(D_800F7F10[0], 1);
        func_8001BCB4(D_800F7F10[0], 1, NULL);
        D_800CEE48 = 1;
        break;
    }
}
