#include "types.h"
#include "name.h"

int func_80067E5C(u_char *arg0, u_char *arg1, NameGfxData *arg2, NameGfx *arg3, short arg4,
                  short arg5) {
    int result;

    arg1 += 4;
    arg2->unk_02 = *arg1++;
    arg2->unk_04 = *arg1++;
    arg2->unk_00 = *arg1++;
    arg2->unk_01 = *arg1++;
    arg2->unk_08 = arg0 + 8;
    arg2->unk_0C = arg1;
    arg3->unk_00 = 0x1000000;
    arg3->unk_12 = 0x80;
    arg3->unk_11 = 0x80;
    arg3->unk_10 = 0x80;
    arg3->unk_0E = 0;
    arg3->unk_0C = 0;
    arg3->unk_14 = arg2;
    arg3->unk_1E = 0x1000;
    arg3->unk_1C = 0x1000;
    arg3->unk_20 = 0;
    arg3->unk_08 = arg2->unk_02 * arg2->unk_00;
    arg3->unk_0A = arg2->unk_04 * arg2->unk_01;
    arg3->unk_18 = arg3->unk_08 / 2;
    arg3->unk_1A = arg3->unk_0A / 2;
    arg3->unk_04 = arg4 + arg3->unk_18;
    result = arg3->unk_1A;
    arg3->unk_06 = arg5 + result;
    return result;
}

void func_80067F64(u_short arg0, u_short arg1, u_short arg2, u_short arg3, u_short arg4,
                   u_short arg5, short arg6, short arg7, u_long arg8) {
    D_8007A108[arg0] = arg8;
    D_8007A7DC[arg0].unk_00 = (arg8 & 0x20) ? 0 : 0x01000000;
    D_8007A7DC[arg0].unk_18 = arg1 >> 1;
    D_8007A7DC[arg0].unk_1A = arg2 >> 1;
    D_8007A7DC[arg0].unk_14 = 0x80;
    D_8007A7DC[arg0].unk_15 = 0x80;
    D_8007A7DC[arg0].unk_16 = 0x80;
    D_8007A7DC[arg0].unk_08 = arg1;
    D_8007A7DC[arg0].unk_0A = arg2;
    D_8007A7DC[arg0].unk_0C = arg3;
    D_8007A7DC[arg0].unk_0E = arg4;
    D_8007A7DC[arg0].unk_0F = arg5;
    D_8007A7DC[arg0].unk_10 = arg6;
    D_8007A7DC[arg0].unk_12 = arg7;
    D_8007A7DC[arg0].unk_20 = 0;
    D_8007A7DC[arg0].unk_1C = 0x1000;
    D_8007A7DC[arg0].unk_1E = 0x1000;
}

int func_800680AC(u_char arg0) {
    int index;
    int result;
    u_long value;

    index = arg0;
    func_80067F64(index, D_80068400[index].unk_08, D_80068400[index].unk_09,
                  D_80068400[index].unk_0A, D_80068400[index].unk_0B, D_80068400[index].unk_0C,
                  D_80068400[index].unk_0E, D_80068400[index].unk_10, D_80068400[index].unk_12);
    result = index * 18;
    value = D_80068400[index].unk_00;
    D_8007A7DC[index].unk_04 = value;
    value = D_80068400[index].unk_04;
    D_8007A7DC[index].unk_06 = value;
    return result * 2;
}
