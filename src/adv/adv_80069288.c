#include "types.h"
#include "adv.h"

void func_80069228(u_char *arg0, u_short *arg1, int arg2, int arg3) {
    u_short *row;
    int byte;

    row = arg1;
    if ((arg3 & 0xFFFF) != 0) {
        do {
            byte = *arg0;
            if (byte == 0xFF) {
                return;
            }
            if (byte == 0xFE) {
                arg1 = row + 40;
                row = arg1;
                arg0 += 1;
            }
            *arg1 = *arg0 + arg2;
            arg0 += 1;
            arg3 -= 1;
            arg1 += 1;
        } while ((arg3 & 0xFFFF) != 0);
    }
}

void func_80069288(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4) {
    int byte;

    if ((arg3 & 0xFFFF) != 0) {
        do {
            byte = *arg0;
            if (byte == 0xFF) {
                return;
            }
            *arg1 = arg2 + byte;
            arg0 += 1;
            arg1 += arg4;
            arg3 -= 1;
        } while ((arg3 & 0xFFFF) != 0);
    }
}

void func_800692D0(u_char *arg0, u_short *arg1, u_short arg2, u_short arg3) {
    int byte;

    if ((arg3 & 0xFFFF) != 0) {
        do {
            byte = *arg0;
            if (byte == 0xFF) {
                return;
            }
            *arg1 = arg2 + byte;
            arg0 += 1;
            arg1 -= 1;
            arg3 -= 1;
        } while ((arg3 & 0xFFFF) != 0);
    }
}

void func_80069310(u_short *dst, u_short value, u_short width, u_short height, u_short stride) {
    int y;
    int x;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            *dst++ = value;
        }
        dst -= width;
        dst += stride;
    }
}

void func_8006936C(u_short *src, u_short *dst, u_short stride) {
    u_int width;
    u_int height;
    u_short value;
    u_short run;
    u_int x;
    u_int y;

    run = 0;
    width = *src++;
    height = *src++;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            if (run == 0) {
                value = *src++;
                run = *src++;
            }
            *dst++ = value;
            run -= 1;
        }
        dst += stride;
        dst -= width;
    }
}

void func_800693F4(AdvUnk10 *arg0, int arg1, int arg2, int arg3, int arg4) {
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    arg0->unk_08 = arg3;
    arg0->unk_0C = 0;
    arg0->unk_0E = arg4 | 1;
}
