#include "types.h"
#include "name.h"

int func_80067E5C(u_char *arg0, u_char *arg1, NameGfxData *arg2, NameGfx *arg3, short arg4,
                  short arg5) {
    int result;

    arg1 += 4;
    arg2->unk_02 = *arg1++;
    arg2->unk_04 = *arg1++;
    arg2->unk_00 = *arg1++;
    arg2->unk_01 = *arg1++;
    arg2->unk_08 = arg0 + 8;
    arg2->unk_0C = arg1;
    arg3->unk_00 = 0x1000000;
    arg3->unk_12 = 0x80;
    arg3->unk_11 = 0x80;
    arg3->unk_10 = 0x80;
    arg3->unk_0E = 0;
    arg3->unk_0C = 0;
    arg3->unk_14 = arg2;
    arg3->unk_1E = 0x1000;
    arg3->unk_1C = 0x1000;
    arg3->unk_20 = 0;
    arg3->unk_08 = arg2->unk_02 * arg2->unk_00;
    arg3->unk_0A = arg2->unk_04 * arg2->unk_01;
    arg3->unk_18 = arg3->unk_08 / 2;
    arg3->unk_1A = arg3->unk_0A / 2;
    arg3->unk_04 = arg4 + arg3->unk_18;
    result = arg3->unk_1A;
    arg3->unk_06 = arg5 + result;
    return result;
}
