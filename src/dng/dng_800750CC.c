#include "types.h"
#include "dng.h"

void func_800750CC(int arg0, int arg1) {
    int i;
    u_char *base;

    for (i = 0; i < arg0; i++) {
        base = D_800A1B7C;
        *(int *)(base + 0x1584) += arg1;
        func_8006706C();
    }
}
