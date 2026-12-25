#include "types.h"
#include "adv.h"

u_char func_80095C58(int arg0, short arg1) {
    int result;

    result = 0;
    switch (arg1) {
    case 1:
    case 2:
    case 3:
    case 16:
        result = func_800961B4(arg0, 0);
        break;
    case 8:
        result = func_800960F4(arg0, 0xD);
        break;
    case 9:
        result = func_800960F4(arg0, 0x10);
        break;
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
        result = func_800961B4(arg0, 0) + func_800961B4(arg0, (u_char)(arg1 - 15));
        break;
    case 25:
        result = func_800961B4(arg0, 1) + func_800961B4(arg0, 3);
        break;
    case 26:
        result = func_800961B4(arg0, 9);
        break;
    case 27:
    case 28:
        result = func_800961B4(arg0, 0) + func_800961B4(arg0, 1);
        break;
    case 34:
        result = func_800961B4(arg0, 1);
        break;
    }
    return result;
}
