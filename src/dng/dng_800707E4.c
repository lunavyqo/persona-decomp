#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800707E4(void) {
    int i;

    for (i = 0; i < 19; i++) {
        if (D_801F537C[i] != -1) {
            func_8001DF4C(D_801F537C[i], 0x7F, 0x78);
        }
    }
}
