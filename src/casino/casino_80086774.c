#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80086774(signed char arg0, u_char arg1) {
    signed char id;

    id = ((signed char *)D_800A9BED)[arg0];
    func_8006B51C(
        id + 0x99, 1,
        func_8002C43C(D_8009B0F4[arg1 == 0][id].unk_08, D_8009B0F4[arg1 == 0][id].unk_0A));
    func_8006D9D8(&D_8009B0F4[arg1 == 0][id]);
}
