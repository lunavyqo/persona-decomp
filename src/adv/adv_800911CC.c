#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800911CC(int arg0, u_short *arg1, int arg2, int arg3) {
    if ((short)arg0 != 0) {
        func_80069228(D_800448CC[(short)arg0], arg1, (u_short)arg2, 10);
    } else {
        arg1 += 1;
        /* Low halfword of arg3. Zero skips the fallback copy. */
        if ((arg3 << 16) != 0) {
            func_80069228(D_800BA8AC, arg1, 0xD7, 7);
        }
    }
}

void func_80091230(short arg0, u_short *arg1, u_short arg2, u_short arg3) {
    u_short *slot;
    u_char *row;
    u_short value;

    /* Fixed non-linked tables at 0x801F267C and 0x80220000 (see include/ram.h). */
    slot = &D_801F267C[arg0];
    row = D_80220000[arg0];
    func_80069310(arg1, 0, 12, 1, 40);
    value = *slot;
    if ((value & 0x1FF) != 0 && (value >> 9) != 0) {
        func_80069228(row + (value & 0x1FF) * 32 + 8, arg1, arg2, 10);
        func_800692D0(D_800BDA78, arg1 + 11, arg3, func_80067C64(*slot >> 9, D_800BDA78, 2));
    }
}
