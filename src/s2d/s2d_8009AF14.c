#include "types.h"
#include "s2d.h"

void func_8009AF14(int arg0) {
    D_800A9A74 = arg0 * 0xC0;
}

void func_8009AF30(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6) {
    D_800B7A64[arg5].unk_00 = 1;
    D_800B7A64[arg5].unk_02 = arg4 * 2;
    D_800B7A64[arg5].unk_04 = arg0 - 0x100;
    D_800B7A64[arg5].unk_06 = arg1 - 0x78;
    D_800B7A64[arg5].unk_08 = arg2;
    D_800B7A64[arg5].unk_0A = arg3;
    D_800B7A88[arg5].unk_00 = arg6;
}
