#include "types.h"
#include "dng.h"
#include "ram.h"

void func_8007705C(u_char arg0, int arg1, int arg2, int arg3) {
    /* Fixed non-linked 0x800DC10C slot table (see include/ram.h). */
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0x0FFFFC00) + arg1;
    D_800DC10C[arg0].unk_14 = arg2;
    D_800DC10C[arg0].unk_16 = arg3;
}
