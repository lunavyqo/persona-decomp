#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80071680(u_short arg0) {
    u_char *src;
    int parity;
    int row;
    u_int bits;
    u_int c;
    int b;

    parity = 1;
    src = D_801E001E + arg0 * 32;
    for (row = 15; row >= 0; row--) {
        bits = 0;
        c = *src;
        src -= 2;
        for (b = 7; b >= 0; b--) {
            bits |= (c & 1) << (b * 4);
            c >>= 1;
        }
        D_800A1EE4->unk_6E97C[row / 2][parity] = bits;
        if (row < 15) {
            u_int high;

            high = (bits & 0xF8000000) >> 27;
            D_800A1EE4->unk_6E97C[(row + 1) / 2][parity ^ 1] |= (bits << 5) | high;
        }
        parity ^= 1;
    }
}
