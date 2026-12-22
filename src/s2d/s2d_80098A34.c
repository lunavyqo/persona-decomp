#include "types.h"
#include "s2d.h"

void func_80098A34(int *dst, int *src, int count) {
    while (count != 0) {
        *dst++ = *src++;
        count--;
    }
}
