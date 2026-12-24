#include "types.h"
#include "dng.h"

void func_800941E0(u_short *arg0, u_char arg1, u_char arg2) {
    for (; arg2 != 0; arg2--, arg1++) {
        func_8009426C(arg0, 0, arg1, 0);
        func_8009426C(arg0 + 0xE, 1, arg1, 0);
        arg0 += 0x28;
    }
}
