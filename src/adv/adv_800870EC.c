#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800870EC(void) {
    int *tim_offsets;

    func_8008C990(0, 0, 0x140, 0x1DF);
    tim_offsets = (int *)D_80118000_TIMS;
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[1]), 0x380, 0x1C8, 0x100, 0x1F8);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[0]), 0x380, 0x100, 0x3C0, 0x1A0);
}
