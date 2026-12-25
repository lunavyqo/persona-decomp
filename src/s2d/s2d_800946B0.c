#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_800946B0(void) {
    func_8002C7B8(&D_800B72F0[0]);
    func_8002C650(&D_800B72F0[0], 1);
    func_8002C678(&D_800B72F0[0], 0);
    D_800B72F0[0].r0 = 0xC0;
    D_800B72F0[0].g0 = 0xC0;
    D_800B72F0[0].b0 = 0x60;
    D_800B72F0[0].x0 = -0xF0;
    D_800B72F0[0].y0 = 0x18;
    D_800B72F0[0].w = 0x64;
    D_800B72F0[0].h = 0x32;
    D_800B72F0[1] = D_800B72F0[0];
    func_8002C77C(&D_800B7310[0]);
    func_8002C650(&D_800B7310[0], 0);
    func_8002C678(&D_800B7310[0], 0);
    D_800B7310[1] = D_800B7310[0];
}
