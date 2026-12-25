#include "types.h"
#include "dng.h"

void func_80078A44(u_short *dst, u_short value, u_short width, u_short height, u_short stride) {
    int x;
    int y;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            *dst = value;
            dst += 1;
        }
        dst -= width;
        dst += stride;
    }
}

void func_80078AA0(u_short *arg0, u_short *arg1, u_short arg2) {
    u_int width;
    u_int height;
    u_short value;
    u_short count;
    u_int x;
    u_int y;

    count = 0;
    width = *arg0++;
    height = *arg0++;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            if (count == 0) {
                value = *arg0++;
                count = *arg0++;
            }
            *arg1++ = value;
            count--;
        }
        arg1 += arg2;
        arg1 -= width;
    }
}
