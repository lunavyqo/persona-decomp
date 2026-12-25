#include "types.h"
#include "dng.h"

int func_80090FFC(short arg0, short arg1) {
    int clamped;
    int sum;
    int i;
    int offset;

    clamped = 0;
    sum = D_8009CEC4[0] + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    i = 0;
    offset = 0;
    for (; i < 6; i++) {
        D_8009CEC4[offset] = sum;
        D_8009CEC4[offset + 1] = sum;
        D_8009CEC4[offset + 2] = sum;
        offset += 0x24;
    }
    return clamped;
}

int func_80091070(short arg0, short arg1) {
    int clamped;
    int next;
    int i;
    int offset;

    clamped = 0;
    next = D_8009CEC4[0] - arg0;
    if (next < arg1) {
        next = arg1;
        clamped = 1;
    }
    i = 0;
    offset = 0;
    for (; i < 6; i++) {
        D_8009CEC4[offset] = next;
        D_8009CEC4[offset + 1] = next;
        D_8009CEC4[offset + 2] = next;
        offset += 0x24;
    }
    return clamped;
}
