#include "types.h"
#include "casino.h"

int func_800835DC(u_char *arg0) {
    u_char first;
    u_char second;

    first = arg0[0] % 13;
    if (first == 6) {
        second = arg0[1] % 13;
        if (second == first && (arg0[2] % 13) == second) {
            return 3;
        }
    }
    return 0xFF;
}

int func_80083690(int arg0) {
    if (arg0 == 7) {
        return 9;
    }
    if (arg0 == 6) {
        return 10;
    }
    return 0xFF;
}
