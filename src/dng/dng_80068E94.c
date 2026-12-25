#include "types.h"
#include "dng.h"

void func_80068E94(u_char *arg0) {
    int i;
    u_char byte4;
    u_char byte8;
    u_char byte12;

    for (i = 0; i < 9; i++) {
        if (arg0[0] == 0) {
            arg0[0] += 0x4F;
            arg0[4] += 0x4F;
            arg0[8] += 0x4F;
            arg0[0xC] += 0x4F;
        } else {
            arg0[0] -= 1;
            byte4 = arg0[4] - 1;
            byte8 = arg0[8] - 1;
            byte12 = arg0[0xC] - 1;
            arg0[4] = byte4;
            arg0[8] = byte8;
            arg0[0xC] = byte12;
        }
        arg0 += 0x20;
    }
}
