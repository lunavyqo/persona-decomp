#include "types.h"
#include "s2d.h"

u_char func_80080D64(int arg0, short arg1) {
    int result;

    result = 0;
    switch (arg1) {
    case 0x5F:
    case 0x60:
    case 0x61:
        result = func_80080FE8(arg0, 0);
        break;
    case 0x67:
        result = func_80080F28(arg0, 0xD);
        break;
    case 0x6A:
        result = func_80080F28(arg0, 0x10);
        break;
    }
    return result;
}
