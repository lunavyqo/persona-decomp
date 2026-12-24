#include "types.h"
#include "casino.h"

void func_80080C7C(u_char *arg0) {
    switch (*arg0) {
    case 3:
        *arg0 = 0;
        break;
    case 4:
        *arg0 = 1;
        break;
    case 5:
    case 6:
    case 7:
        *arg0 = 2;
        break;
    case 9:
        *arg0 = 3;
        break;
    case 10:
        *arg0 = 4;
        break;
    case 8:
        *arg0 = 5;
        break;
    case 11:
        *arg0 = 6;
        break;
    }
}
