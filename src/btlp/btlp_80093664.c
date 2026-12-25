#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_80093664(void *arg0, int arg1, int arg2) {
    u_char loc[4];

    func_80026A34(arg1, loc);
    func_8001203C(loc, arg2, arg0);
    while (D_80057028 != -1) {
        func_80081CFC();
    }
}

void func_800936E0(void *arg0, int arg1, int arg2) {
    u_char loc[4];

    func_80026A34(arg1, loc);
    func_8001203C(loc, arg2, arg0);
}
