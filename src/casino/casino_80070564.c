#include "types.h"
#include "casino.h"

int func_80070564(int arg0, u_char arg1) {
    int value;

    switch (arg1) {
    case 7:
        value = 10000000;
        break;
    case 6:
        value = 1000000;
        break;
    case 5:
        value = 100000;
        break;
    case 4:
        value = 10000;
        break;
    case 3:
        value = 1000;
        break;
    case 2:
        value = 100;
        break;
    case 1:
        value = 10;
        break;
    case 0:
        value = 1;
        break;
    }
    return value;
}
