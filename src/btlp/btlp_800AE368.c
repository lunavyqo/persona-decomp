#include "types.h"
#include "btlp.h"

void func_800AE28C(signed char *buf, int value, int width) {
    int neg;
    int i;

    neg = 0;
    if (width <= 0) {
        width = 1;
    }
    if (value < 0) {
        value = -value;
        neg = 1;
    }
    i = width;
    buf[i - 1] = value % 10;
    value /= 10;
    if (width < 2) {
        return;
    }
    i = width - 2;
    while (i >= 0) {
        if (value != 0) {
            buf[i] = value % 10;
            value /= 10;
        } else if (neg != 0) {
            buf[i] = -2;
            neg = 0;
        } else {
            buf[i] = -1;
        }
        i--;
    }
}

void func_800AE368(int arg0, int arg1, int arg2) {
    int sum;
    u_char digit;

    arg2--;
    if (arg2 < 0) {
        return;
    }
    sum = arg2 + arg0;
    do {
        digit = (arg1 % 16) + '0';
        arg1 /= 16;
        if (digit >= ':') {
            digit += 'A' - ':';
        }
        *(u_char *)sum = digit;
        sum--;
        arg2--;
    } while (arg2 >= 0);
}

int func_800AE3C0(int arg0) {
    u_char index;

    index = D_8005ED8F[arg0].unk_00;
    if (index == 0xFF) {
        return -1;
    }
    return D_8005ED90[arg0].unk_00[index];
}

int func_800AE408(void) {
    int i;

    for (i = 0; i < 6; i++) {
        if (func_80082828(D_800F6F1C[i], 0) == 0) {
            return 0;
        }
    }
    return 1;
}

int func_800AE468(void) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_800F6E8C[i] != 0) {
            return 0;
        }
    }
    return 1;
}
