#include "types.h"
#include "btlp.h"

void func_8007B5FC(u_char *arg0, u_char *arg1, int arg2) {
    u_char c;
    int i;

    c = *arg1;
    i = 0;
    while ((c != 0xFF) && (i < arg2)) {
        if (c & 0x80) {
            *arg0 = 0x80;
            arg0++;
        }
        *arg0 = *arg1;
        arg1++;
        i++;
        c = *arg1;
        arg0++;
    }
    *arg0 = 0xFF;
}

void func_8007B660(u_char *arg0, u_char *arg1, int arg2) {
    u_char c;
    int i;

    c = *arg1;
    i = 0;
    while ((c != 0xFF) && (i < arg2)) {
        arg1++;
        *arg0 = c;
        arg0++;
        c = *arg1;
        i++;
    }
    *arg0 = 0xFF;
}

void func_8007B6AC(int arg0, u_char *arg1) {
    u_char buf[16];
    u_char *base;
    u_char *src;
    u_char *dst;

    D_800EBCE8 |= 1;
    base = D_800EBCEC[0];
    switch (arg0) {
    case 0:
        func_80067A14((int)arg1, buf, 0);
        src = buf;
        dst = base;
        if (*src != 0xFF) {
            do {
                dst[0] = 0x80;
                dst[1] = *src + 0xC0;
                src++;
                dst += 2;
            } while (*src != 0xFF);
        }
        *dst = 0xFF;
        break;
    case 1:
        func_8007B5FC(base + 0x18, arg1, 8);
        break;
    case 2:
        func_8007B5FC(base + 0x48, arg1, 10);
        break;
    case 3:
        func_8007B5FC(base + 0x60, arg1, 10);
        break;
    case 4:
        func_8007B5FC(base + 0x90, arg1, 8);
        break;
    case 5:
        func_8007B5FC(base + 0x78, arg1, 10);
        break;
    case 6:
        func_8007B660(base + 0x30, arg1, 10);
        break;
    }
}
