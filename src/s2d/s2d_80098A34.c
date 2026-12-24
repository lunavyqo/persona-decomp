#include "types.h"
#include "s2d.h"

int func_80098A08(int arg0, int arg1) {
    int result;

    for (result = arg0; arg1 >= 2; arg1--) {
        result *= arg0;
    }
    return result;
}

void func_80098A34(int *dst, int *src, int count) {
    while (count != 0) {
        *dst++ = *src++;
        count--;
    }
}
