#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_8008EF90(S2dTmd *arg0, int arg1) {
    S2dTmdSlot *slot;
    u_int count;
    u_int i;
    S2dTmdObject *obj;

    slot = &D_800B22E0[arg1];
    func_8003404C((u_long *)&arg0->flags);
    i = 0;
    count = arg0->nobj;
    slot->obj = arg0->obj;
    slot->nobj = count;
    obj = arg0->obj;
    for (; i < count; i++) {
        slot->counts[i].nvert = obj->nvert;
        slot->counts[i].nnormal = obj->nnormal;
        slot->counts[i].nprim = obj->nprim;
        obj++;
    }
}

void func_8008F02C(VECTOR *arg0, SVECTOR *arg1, VECTOR *arg2, S2dCoord *arg3) {
    MATRIX mat;

    mat = D_8005FD94;
    func_8002A9A8(arg1, &mat);
    func_8002A258(&mat, arg0);
    func_8002A288(&mat, arg2);
    arg3->coord = mat;
    arg3->unk_00 = 0;
}
