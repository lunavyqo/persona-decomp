#include "types.h"
#include "slus.h"
#include "s2d.h"

u_char *func_8007D9A0(u_char *dst, u_char *src) {
    u_char byte;

    while (1) {
        byte = *src;
        if (byte == 0xFF && src[1] == 1) {
            break;
        }
        *dst = byte;
        dst++;
        src++;
    }
    return dst;
}

u_char *func_8007D9E0(u_char *arg0, int arg1, int arg2) {
    int digits;
    int width;
    int value;

    value = (short)arg1;
    width = arg2 & 0xFF;
    digits = func_800676FC(value, D_800BAEAC, width);
    if (digits < width) {
        do {
            *arg0++ = 0;
            arg2--;
        } while (digits < (u_char)arg2);
    }
    if (digits != 0) {
        do {
            *arg0++ = 0x80;
            *arg0++ = D_800BAEAC[digits - 1] + 0xC0;
            digits--;
        } while (digits != 0);
    }
    return arg0;
}

int func_8007DA98(u_char arg0, int arg1, int arg2) {
    int i;
    int sum;

    sum = func_8007DB40(0x21);
    if (sum != 0) {
        sum = 0;
        for (i = 0; i < arg0; i++) {
            sum += D_8004C998[i];
        }
    } else {
        sum = 0;
        for (i = 0; i < arg0; i++) {
            sum += D_8004C810[i];
        }
    }
    return sum - arg2;
}
