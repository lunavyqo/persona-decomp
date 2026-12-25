#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80071410(u_char *arg0, u_char *arg1, NameGfxData *arg2, NameGfx *arg3, short arg4,
                  short arg5) {
    int result;

    arg1 += 4;
    arg2->unk_02 = *arg1++;
    arg2->unk_04 = *arg1++;
    arg2->unk_00 = *arg1++;
    arg2->unk_01 = *arg1++;
    arg2->unk_08 = arg0 + 8;
    arg2->unk_0C = arg1;
    arg3->unk_00 = 0x01000000;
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

void func_80071518(u_short *arg0, u_short arg1) {
    u_int low_mask;
    u_short count;
    u_short i;

    /* extra temp. `count = *arg0` and `count = loaded & 0xFFFF` both
     * compile to `addu` because lhu already zero-extends. Keeping the mask in
     * a local preserves the retail `andi $a2, $v0, 0xFFFF`. */
    low_mask = 0xFFFF;
    arg0 += 2;
    count = *arg0 & low_mask;
    arg0 += 5;
    for (i = 0; i < count; i++) {
        *arg0 = (*arg0 & 0xFFE0) | arg1;
        arg0 += 4;
    }
}

void func_8007155C(u_short arg0) {
    u_int buf[2];
    u_char *src;
    int row;
    int j;
    int b;
    u_int bits;
    u_int c;

    src = D_801E001F + arg0 * 32;
    for (row = 15; row >= 0; row--) {
        buf[1] = 0;
        buf[0] = 0;
        for (j = 1; j >= 0; j--) {
            c = *src;
            src -= 1;
            for (b = 7; b >= 0; b--) {
                bits = c & 1;
                c >>= 1;
                buf[j] |= bits << (b * 4);
            }
        }
        D_800A1EE4->unk_6E97C[row][0] = buf[0];
        D_800A1EE4->unk_6E97C[row][1] = buf[1];
        if (row < 15) {
            u_int lo;

            lo = D_800A1EE4->unk_6E97C[row][0];
            D_800A1EE4->unk_6E97C[row + 1][0] |= lo << 5;
            D_800A1EE4->unk_6E97C[row + 1][1] |= (D_800A1EE4->unk_6E97C[row][1] << 5) | (lo >> 27);
        }
    }
}
