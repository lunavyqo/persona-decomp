#include "types.h"
#include "adv.h"

u_char func_80095F30(int arg0, short arg1) {
    int result;

    result = 0;
    switch (arg1) {
    case 0x5F:
    case 0x60:
    case 0x61:
        result = func_800961B4(arg0, 0);
        break;
    case 0x67:
        result = func_800960F4(arg0, 0xD);
        break;
    case 0x6A:
        result = func_800960F4(arg0, 0x10);
        break;
    }
    return result;
}
