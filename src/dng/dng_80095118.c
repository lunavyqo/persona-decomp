#include "types.h"
#include "ram.h"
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

void func_8009517C(short arg0, u_short *arg1, u_short arg2, u_short arg3) {
    u_short *slot;
    u_char *row;
    u_short value;

    /* Fixed non-linked tables at 0x801F267C and 0x80220000 (see include/ram.h). */
    slot = &D_801F267C[arg0];
    row = D_80220000[arg0];
    func_80078A44(arg1, 0, 12, 1, 40);
    value = *slot;
    if ((value & 0x1FF) != 0 && (value >> 9) != 0) {
        func_8007895C(row + (value & 0x1FF) * 32 + 8, arg1, arg2, 10);
        func_80078A04(D_800A1B68, arg1 + 11, arg3,
                      (u_short)func_8007764C(*slot >> 9, D_800A1B68, 2));
    }
}
