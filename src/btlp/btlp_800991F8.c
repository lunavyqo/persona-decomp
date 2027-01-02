#include "types.h"
#include "btlp.h"

void func_800991F8(u_char value) {
    int i;

    i = D_800F6CE8;
    while (--i > D_800F6CE4) {
        D_800F6CF8[i + 1] = D_800F6CF8[i];
    }
    D_800F6CF8[D_800F6CE4 + 1] = value;
    D_800F6CE8++;
}

void func_8009926C(void) {
    D_800F7CB8 = D_800F7358;
}
