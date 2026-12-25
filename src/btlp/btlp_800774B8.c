#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_800774B8(void) {
    D_800CD8A0 = 1;
}

void func_800774CC(void) {
    D_800CD8A0 = 3;
}

void func_800774E0(int arg0, int arg1) {
    D_800CD8A6 = arg0;
    D_800CD8A7 = arg1;
}

void func_800774F8(void) {
    func_8002C718(&D_800EB828[0]);
    func_8002C650(&D_800EB828[0], 1);
    func_8002C678(&D_800EB828[0], 0);
    D_800EB828[1] = D_800EB828[0];
    func_8002DEB4(&D_800EB870, 0, 0, 0x20, 0);
    D_800EB87C = D_800EB870;
}
