#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_8009B588(void) {
    func_80015CE0();
    D_80057050 = 3;
}

void func_8009B5B4(void) {
    func_80016044();
    D_80057050 = 1;
}

void func_8009B5E0(u_long *data, u_char *indices, u_int flags) {
    S2dTmdObject *obj;
    int count;
    int i;

    data++;
    func_8003404C(data);
    data++;
    count = *data++;
    obj = (S2dTmdObject *)data;
    for (i = 0; i < count; i++) {
        D_800BA2A0[*indices] = (u_long)obj & 0x3FFFFFFF;
        D_800BA2A0[*indices] |= flags << 30;
        *(u_long *)obj->prim_top.ptr &= 0xFF000000;
        *(u_long *)obj->prim_top.ptr |= obj->nprim;
        indices++;
        obj++;
    }
}
