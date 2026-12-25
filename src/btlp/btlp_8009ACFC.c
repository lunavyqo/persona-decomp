#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_8009ACFC(void) {
    short idx;
    u_short a;
    u_short b;

    idx = D_800D1EE8;
    a = D_800D1848[idx * 2];
    b = D_800D184A[idx * 2];
    /* Fixed non-linked 0x801F5350 / 0x801F5355 (see include/ram.h). */
    D_801F5350_U16 = a;
    D_801F5355 = b;
}

void func_8009AD3C(int arg0, void *arg1) {
    int i;

    func_8007F84C();
    func_8007FA40();
    for (i = 0; i < 60; i++) {
        func_80081CFC();
    }
    if (arg0 != 0) {
        if (arg0 < 10) {
            func_8007790C(arg0, 1);
        } else {
            func_80077BF8(arg0);
        }
        func_80078218(0x3C, 0x70, 0x1000);
    }
    func_8007DE08(arg1);
    func_8007D6C4();
    if (arg0 != 0) {
        func_80078244();
    }
    func_8007FA80();
}
