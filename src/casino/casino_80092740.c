#include "types.h"
#include "casino.h"

void func_80092740(u_char arg0, u_char arg1) {
    D_800A6BB8[arg0].unk_04->unk_14[0] = arg1 / 10;
    D_800A6BB8[arg0].unk_04->unk_14[1] = arg1 % 10;
    func_8006A604(D_800A6BB8[arg0].unk_04);
}
