#include "types.h"
#include "adv.h"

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
