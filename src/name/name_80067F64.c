#include "types.h"
#include "name.h"

void func_80067F64(u_short arg0, u_short arg1, u_short arg2, u_short arg3, u_short arg4,
                   u_short arg5, u_short arg6, u_short arg7, u_long arg8) {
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
