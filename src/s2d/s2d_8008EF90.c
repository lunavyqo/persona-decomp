#include "types.h"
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
