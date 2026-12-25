#include "types.h"
#include "casino.h"

int func_80083E30(u_char arg0, u_char arg1) {
    int vals[2];
    int i;

    vals[0] = arg0;
    vals[1] = arg1;
    for (i = 0; i < 2; i++) {
        if (vals[i] == 52) {
            vals[i] = 14;
        } else if ((vals[i] == 0) || (vals[i] == 13) || (vals[i] == 26) || (vals[i] == 39)) {
            vals[i] = 13;
        } else {
            vals[i] %= 13;
        }
    }
    vals[0] = vals[1] - vals[0];
    if (vals[0] > 0) {
        return 0x16;
    }
    if (vals[0] < 0) {
        return 0x17;
    }
    if (vals[0] == 0) {
        return 0x19;
    }
}
