#include "types.h"
#include "casino.h"

int func_8008394C(u_char *arg0) {
    if (arg0[0] >= 22 && arg0[1] >= 22) {
        return 2;
    }
    return 1;
}

u_char func_80083980(u_char *arg0) {
    u_char count;
    int i;

    count = 0;
    for (i = 0; i < 2; i++) {
        if ((arg0[i] % 13) == 0) {
            count++;
        }
    }
    return count;
}
