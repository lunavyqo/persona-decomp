#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007071C(RamUnk1DAC *arg0) {
    func_80084BE4(D_8009E4B8, 10);
    func_80084BE4(D_8009E510, 10);
    func_80084D60((S2dCell *)D_8009E4B8, &D_8009E8A4[(arg0->unk_23[2] - 1) * 10], 0, 10);
    func_80084D60((S2dCell *)D_8009E510, D_8004B6B4[arg0->unk_18].unk_08, 0, 10);
}
