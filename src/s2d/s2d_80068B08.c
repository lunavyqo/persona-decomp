#include "types.h"
#include "s2d.h"

void func_80068B08(u_short *dst, u_short value, u_short width, u_short height, u_short stride) {
    int row;
    int col;

    for (row = 0; row < height; row++) {
        for (col = 0; col < width; col++) {
            *dst++ = value;
        }
        dst -= width;
        dst += stride;
    }
}

void func_80068B64(u_short *src, u_short *dst, u_short stride) {
    int width;
    int height;
    u_short count;
    u_short value;
    u_int row;
    u_int col;

    count = 0;
    width = *src++;
    height = *src++;
    for (row = 0; row < height; row++) {
        for (col = 0; col < width; col++) {
            if (count == 0) {
                value = *src++;
                count = *src++;
            }
            *dst++ = value;
            count--;
        }
        dst += stride;
        dst -= width;
    }
}
