#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AF8D4(u_char arg0, u_char arg1, u_char arg2, u_char arg3, u_char arg4) {
    int copied;
    int flag;
    int word;

    copied = D_801F15E0[arg0].unk_0F;
    word = D_801000F0[arg1];
    flag = D_801F15E0[arg0].unk_1A;
    D_801F15E0[arg0].unk_0E = copied;
    D_801F15E0[arg0].unk_1F = 0;
    D_801F15E0[arg0].unk_12 = arg2 + 1;
    D_801F15E0[arg0].unk_10 = arg3;
    D_801F15E0[arg0].unk_00 = word;
    D_801F15E0[arg0].unk_1C = arg4;
    if (flag == 1) {
        func_8001D304(D_801F5390, 1, 0);
    }
}
