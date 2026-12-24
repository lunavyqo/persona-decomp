#include "types.h"
#include "casino.h"

void func_8008CA74(void) {
    int i;
    int pos;

    for (i = 0, pos = 6; i < 9; i++) {
        if (((D_800A9CE4 >> i) & 1) != 0) {
            func_8006B51C(pos, 1, 0x7FA4);
        } else {
            func_8006B51C(pos, 1, 0x7F64);
        }
        pos++;
    }
}
