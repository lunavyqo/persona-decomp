#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_800707E4(void) {
    int i;

    for (i = 0; i < 19; i++) {
        if (D_801F537C[i] != -1) {
            func_8001DF4C(D_801F537C[i], 0x7F, 0x78);
        }
    }
}

void func_8007084C(void) {
    int i;

    for (i = 0; i < 19; i++) {
        if (D_801F537C[i] != -1) {
            func_8001BE58(D_801F537C[i]);
        }
    }
    for (i = 0; i < 3; i++) {
        if (D_801F535C_S16[i] != -1) {
            func_8001DFD8(D_801F535C_S16[i]);
        }
    }
}
