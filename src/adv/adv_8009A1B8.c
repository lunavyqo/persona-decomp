#include "types.h"
#include "adv.h"

short func_8009A1B8(short arg0) {
    int result;

    result = 0;
    /* Each listed case falls through and adds one. */
    switch (arg0) {
    case 44:
        result++;
    case 43:
        result++;
    case 42:
        result++;
    case 41:
        result++;
    case 34:
        result++;
    case 33:
        result++;
    case 32:
        result++;
    case 31:
        result++;
    case 24:
        result++;
    case 23:
        result++;
    case 22:
        result++;
    case 21:
        result++;
    case 14:
        result++;
    case 13:
        result++;
    case 12:
        result++;
    case 11:
        result++;
        break;
    }
    return result;
}
