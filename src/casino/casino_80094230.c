#include "types.h"
#include "casino.h"

void func_80094230(CasinoDoubles arg0, SVECTOR *arg1) {
    arg1->vx = (short)arg0.unk_00;
    arg1->vy = (short)arg0.unk_08;
    arg1->vz = (short)arg0.unk_10;
}

void func_8009429C(CasinoDoubles arg0, VECTOR *arg1) {
    arg1->vx = (long)arg0.unk_00;
    arg1->vy = (long)arg0.unk_08;
    arg1->vz = (long)(762.0 - arg0.unk_10);
}
