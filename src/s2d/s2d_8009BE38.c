#include "types.h"
#include "s2d.h"

void func_8009BE38(u_char *src, u_short *dst) {
    u_char value;
    int count;

    value = *src;
    count = 0;
    if (value != 0xFF) {
        while (1) {
            if (count == 10) {
                break;
            }
            src++;
            *dst = value;
            dst++;
            value = *src;
            count++;
            if (value == 0xFF) {
                break;
            }
        }
    }
    *dst = 0xFF01;
}

void func_8009BE80(u_char *src, u_short *dst) {
    u_char value;
    int count;
    u_short glyph;

    value = *src;
    count = 0;
    if (value != 0xFF) {
        while (1) {
            if (count == 5) {
                break;
            }
            count++;
            src = func_8009BDF8(src, &glyph);
            src++;
            *dst = glyph;
            value = *src;
            dst++;
            if (value == 0xFF) {
                break;
            }
        }
    }
    *dst = 0xFF01;
}
