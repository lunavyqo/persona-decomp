#include "types.h"
#include "s2d.h"

int func_8008D364(int arg0, int arg1, int arg2) {
    int step;

    if (func_8008F6F8(0) & 0x20) {
        step = 5;
    } else {
        step = 1;
    }
    if (func_8008F6F8(2) & 0x2000) {
        arg0 += step;
        if (arg0 > arg2) {
            arg0 = arg1;
        }
    }
    if (func_8008F6F8(2) & 0x8000) {
        arg0 -= step;
        if (arg0 < arg1) {
            arg0 = arg2;
        }
    }
    return arg0;
}
