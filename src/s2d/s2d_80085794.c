#include "types.h"
#include "slus.h"
#include "ram.h"
#include "s2d.h"

void func_80085794(short arg0, u_short *arg1, u_short arg2, short arg3) {
    if (arg0 != 0) {
        func_80068A20(D_800448CC[arg0], arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_80068A20(D_800A090C, arg1 + 1, 0xD7, 7);
    }
}

void func_800857F8(short arg0, u_short *arg1, u_short arg2, u_short arg3) {
    u_short *slot;
    u_char *row;
    u_short value;

    /* Fixed non-linked tables at 0x801F267C and 0x80220000 (see include/ram.h). */
    slot = &D_801F267C[arg0];
    row = D_80220000[arg0];
    func_80068B08(arg1, 0, 12, 1, 40);
    value = *slot;
    if ((value & 0x1FF) != 0 && (value >> 9) != 0) {
        func_80068A20(row + (value & 0x1FF) * 32 + 8, arg1, arg2, 10);
        func_80068AC8(D_800BAEAC, arg1 + 11, arg3,
                      (u_short)func_800676FC(*slot >> 9, D_800BAEAC, 2));
    }
}
