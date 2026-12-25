#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80094164(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A8C;
    state = D_800DC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800773A4(0x18, 0, 1);
            break;
        case 2:
            func_800773A4(0x18, 5, 1);
            break;
        }
        result++;
    }
    return result;
}
