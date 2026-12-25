#include "types.h"
#include "slus.h"
#include "casino.h"

void func_800725B4(void) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_800AC364[i] == 1) {
            func_8006B51C(D_800957BC[i] + 0x12, 2, func_8002C43C(0x390, 0x1F0));
        }
    }
}
