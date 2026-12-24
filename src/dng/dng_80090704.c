#include "types.h"
#include "dng.h"

u_char func_80090704(int arg0, short arg1) {
    int result;

    result = 0;
    switch (arg1) {
    case 0x5F:
    case 0x60:
    case 0x61:
        result = func_80090988(arg0, 0);
        break;
    case 0x67:
        result = func_800908C8(arg0, 0xD);
        break;
    case 0x6A:
        result = func_800908C8(arg0, 0x10);
        break;
    }
    return result;
}
