#include "types.h"
#include "adv.h"

u_char *func_8007EEE8(u_char *arg0, u_char *arg1) {
    int end_mark;
    int cont;
    u_char byte;

    end_mark = 0xFF;
    cont = 1;
    while (1) {
        byte = *arg1;
        if (byte != end_mark || arg1[1] != cont) {
            *arg0 = byte;
            arg0++;
            arg1++;
            continue;
        }
        return arg0;
    }
}

u_char *func_8007EF28(u_char *arg0, int arg1, int arg2) {
    int digits;
    int width;
    int value;

    value = (short)arg1;
    width = arg2 & 0xFF;
    digits = func_80067C64(value, D_800BDA78, width);
    if (digits < width) {
        do {
            *arg0++ = 0;
            arg2--;
        } while (digits < (u_char)arg2);
    }
    if (digits != 0) {
        do {
            *arg0++ = 0x80;
            *arg0++ = D_800BDA78[digits - 1] + 0xC0;
            digits--;
        } while (digits != 0);
    }
    return arg0;
}
