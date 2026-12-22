#include "types.h"
#include "adv.h"

void func_80069814(void) {
    int i;

    i = 16;
    do {
        i--;
        D_800BD8B8[i].command = (int *)-1;
    } while (i != 0);
}
