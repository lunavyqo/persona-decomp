#include "types.h"
#include "casino.h"

void func_80094320(CasinoDoubles arg0, VECTOR *arg1) {
    arg1->vx = (long)(arg0.unk_00 * 4096.0);
    arg1->vy = (long)(arg0.unk_08 * 4096.0);
    arg1->vz = (long)(arg0.unk_10 * 4096.0);
}
