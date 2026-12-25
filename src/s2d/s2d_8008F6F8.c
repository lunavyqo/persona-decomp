#include "types.h"
#include "s2d.h"

int func_8008F6F8(int arg0) {
    switch (arg0) {
    case 0:
        return D_800B2C8C;
    case 1:
        return D_800B2C94;
    case 2:
        return D_800B2C98;
    }
    /* Other inputs use the leftover comparison value. */
}

void func_8008F760(void) {
    int value;
    int prev;
    u_int count;

    value = func_80025600(0);
    prev = D_800B2C90;
    D_800B2C8C = value;
    D_800B2C90 = value;
    D_800B2C94 = value & ~prev;
    if (value == 0) {
        D_800B2C9C = 0;
    } else {
        count = D_800B2C9C + 1;
        if (count >= 8) {
            count = 7;
        }
        D_800B2C9C = count;
    }
    if (D_800B2C9C == 1 || D_800B2C9C == 7) {
        D_800B2C98 = D_800B2C8C;
    } else {
        D_800B2C98 = 0;
    }
}
