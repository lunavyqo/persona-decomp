#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_8009B860(void) {
    /* Fixed non-linked staging buffer at 0x800E0000 (see include/ram.h). */
    func_80011C38(D_800A9AC4, D_800E0000);
}

void func_8009B888(short arg0, S2dUnk1C4 *arg1, void *arg2, short arg3, short arg4, short arg5,
                   short arg6, short arg7, u_short arg8, short arg9, short arg10) {
    arg1->unk_00 = arg0;
    arg1->unk_06 = 0;
    arg1->unk_12 = 0;
    arg1->unk_02 = 0;
    arg1->unk_04 = 0;
    arg1->unk_0C = arg2;
    arg1->unk_1AC = arg3;
    arg1->unk_1AE = arg4;
    arg1->unk_1B0 = arg5;
    arg1->unk_1B2 = arg6;
    arg1->unk_1B4 = arg9;
    arg1->unk_1B6 = arg10;
    arg1->unk_1B8 = arg9;
    arg1->unk_1BA = arg10;
    arg1->unk_1C0 = arg7;
    arg1->unk_1C2 = arg8;
    if ((arg0 & 4) != 0) {
        arg1->unk_1BC = 0;
    } else {
        /* (x << 16) >> 13 sign-extends the low half and multiplies by 8. */
        arg1->unk_1BC = -((arg7 << 16) >> 13);
    }
    arg1->unk_1BE = -(((int)arg8 << 16) >> 13);
    arg1->unk_18C = 0x280;
    arg1->unk_184 = 0;
    arg1->unk_188 = 0;
    arg1->unk_194 = 0;
    arg1->unk_196 = 0;
    arg1->unk_198 = 0;
    arg1->unk_19C = 0x1000;
    arg1->unk_1A0 = 0x1000;
    arg1->unk_1A4 = 0x1000;
}
