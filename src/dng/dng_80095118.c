#include "types.h"
#include "slus.h"
#include "dng.h"

void func_80095118(int arg0, u_short *arg1, int arg2, int arg3) {
    if ((short)arg0 != 0) {
        func_8007895C(D_800448CC[(short)arg0], arg1, (u_short)arg2, 10);
    } else {
        arg1 += 1;
        /* Low halfword of arg3. Zero skips the fallback copy. */
        if ((arg3 << 16) != 0) {
            func_8007895C(D_8009DD5C, arg1, 0xD7, 7);
        }
    }
}
