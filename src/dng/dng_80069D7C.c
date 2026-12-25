#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80069D7C(void) {
    u_char *base;

    base = D_80130000;
    func_800712A0((u_long *)(base + *D_800A1BD4), 0, 0x1E1, D_801DD000[*(int *)D_801DD000]);
    func_8002D0BC(0);
    func_80071198((u_long *)(base + D_800A1EC8[2]), 0);
    func_80071198((u_long *)(base + D_800A1EC8[3]), 0);
    func_8002D0BC(0);
    func_8006E9CC(1);
    D_8009A8FD = 0;
    func_80069E38();
    func_8006BA9C();
}
