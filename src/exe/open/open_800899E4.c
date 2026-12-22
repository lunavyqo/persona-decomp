#include "types.h"
#include "open.h"

u_char *func_800899E4(u_char *dst, int n) {
    u_char *result;

    result = NULL;
    if (dst != NULL && n > 0) {
        result = dst;
        do {
            *dst++ = 0;
        } while (--n > 0);
    }
    return result;
}

u_char *func_80089A10(u_char *dst, u_char *src, int n) {
    u_char *start;

    if (dst == NULL) {
        return NULL;
    }
    start = dst;
    while (n > 0) {
        *dst++ = *src++;
        n--;
    }
    return start;
}
