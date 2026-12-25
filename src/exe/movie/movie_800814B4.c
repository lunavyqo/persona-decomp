#include "types.h"
#include "movie.h"

void func_80081388(void) {
    if (D_80100310 != 0) {
        func_8008A0CC();
        D_80100310 = 0;
    }
    func_80083154(&D_801004A8.unk_24, D_801004A8.unk_0C);
    D_801004A8.unk_24 = (unsigned short)D_801004A8.unk_24 + (unsigned short)D_801004A8.unk_28;
    if (D_801004A8.unk_24 <
        D_801004A8.unk_10[D_801004A8.unk_20].unk_00 + D_801004A8.unk_10[D_801004A8.unk_20].unk_04) {
        func_80082F2C(0);
        func_80081964((u_long *)D_801004A8.unk_0C, D_801004A8.unk_28 * D_801004A8.unk_2A / 2);
    } else {
        D_801004A8.unk_2C = 1;
        D_801004A8.unk_20 = D_801004A8.unk_20 == 0;
        D_801004A8.unk_24 = D_801004A8.unk_10[D_801004A8.unk_20].unk_00;
        D_801004A8.unk_26 = D_801004A8.unk_10[D_801004A8.unk_20].unk_02;
    }
}

void func_800814B4(MovieUnk *movie) {
    u_char *frame;
    int timeout;

    timeout = 0x800000;
    while ((frame = func_8008153C()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_8008272C(frame, movie->buffers[movie->buffer_index]);
    func_80089EEC(frame);
}
