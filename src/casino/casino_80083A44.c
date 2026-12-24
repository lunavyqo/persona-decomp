#include "types.h"
#include "casino.h"

int func_80083A44(u_char arg0, u_char arg1, u_char arg2, u_char arg3) {
    if (arg0 == 2) {
        return 0xC;
    }
    if (arg1 == 2) {
        return 0xB;
    }
    if (arg2 > arg3) {
        return 0xB;
    }
    if (arg2 < arg3) {
        return 0xC;
    }
    if (arg2 == arg3) {
        return 0xD;
    }
}

int func_80083A98(u_char arg0) {
    switch (arg0) {
    case 0:
        return 0xB;
    case 10:
    case 11:
    case 12:
    case 23:
    case 24:
    case 25:
    case 36:
    case 37:
    case 38:
    case 49:
    case 50:
    case 51:
        return 0xA;
    case 52:
        return 0xC;
    default:
        return arg0 % 13;
    }
}
