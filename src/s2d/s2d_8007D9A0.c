#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_8007D68C(short arg0, short arg1, short arg2) {
    int *work;

    work = &D_80101E4C;
    if (arg0 != 0) {
        func_800677EC(D_8004B060[arg0], 0);
        D_8009FAFC = 0xF0;
        D_800BAE28 |= 0x10;
        D_8009FAF8 = arg1;
        D_8009FAFA = arg2;
        D_8009FAFE = 0x10;
    } else {
        func_800678B4(0);
        func_800678B4(1);
        func_800678B4(2);
        func_800678B4(3);
        *work = 0x8000;
    }
}

void func_8007D75C(int arg0, int arg1, int arg2) {
    u_char *out;
    u_char *text;
    int *work;
    short id;
    int x;
    int y;

    y = arg2;
    x = arg1;
    out = D_800BA7E4;
    work = &D_80101E4C;
    func_8004181C(out, 0x22);
    id = arg0;
    if (id != 0) {
        if (id >= 0x13F) {
            out = func_8007D9A0(out, D_8009F3C8[2]);
            out = func_8007D9E0(out, D_800448CC[id][0xE], 3);
            out = func_8007D9A0(out, D_8009F3C8[3]);
            out = func_8007D9E0(out, D_800448CC[id][0xF], 2);
        } else if (id >= 0x133) {
            out = func_8007D9A0(out, D_8009F3C8[0]);
            out = func_8007D9E0(out, D_800448CC[id][0xE], 3);
        } else if (id >= 0xA3) {
            out = func_8007D9A0(out, D_8009F3C8[0]);
            out = func_8007D9E0(out, D_800448CC[id][0xE], 3);
            out = func_8007D9A0(out, D_8009F3C8[1]);
            out = func_8007D9E0(out, D_800448CC[id][0xF], 2);
            out = func_8007D9A0(out, D_8009F3C8[D_800448CC[id][0x13] - 15]);
        } else {
            func_800677EC(D_8004B428[id], 0);
            goto rendered;
        }
        out[0] = 0xFF;
        out[1] = 1;
        text = D_800BA7E4;
    render:
        func_800677EC(text, 0);
    rendered:
        D_8009FAFC = 0xF0;
        D_800BAE28 |= 0x10;
        D_8009FAF8 = x;
        D_8009FAFA = y;
        D_8009FAFE = 0x10;
    } else {
        func_800678B4(0);
        func_800678B4(1);
        func_800678B4(2);
        func_800678B4(3);
        *work = 0x8000;
    }
}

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
