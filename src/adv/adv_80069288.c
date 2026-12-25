#include "types.h"
#include "adv.h"

void func_80069288(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4) {
    int byte;

    if ((arg3 & 0xFFFF) != 0) {
        do {
            byte = *arg0;
            if (byte == 0xFF) {
                return;
            }
            *arg1 = arg2 + byte;
            arg0 += 1;
            arg1 += arg4;
            arg3 -= 1;
        } while ((arg3 & 0xFFFF) != 0);
    }
}

void func_800692D0(u_char *arg0, u_short *arg1, u_short arg2, u_short arg3) {
    int byte;

    if ((arg3 & 0xFFFF) != 0) {
        do {
            byte = *arg0;
            if (byte == 0xFF) {
                return;
            }
            *arg1 = arg2 + byte;
            arg0 += 1;
            arg1 -= 1;
            arg3 -= 1;
        } while ((arg3 & 0xFFFF) != 0);
    }
}
