#include "types.h"
#include "ram.h"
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

int func_80090790(short arg0) {
    int result;

    result = 0;
    switch (arg0) {
    case 0x5F:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
        result = func_80090904(0);
        break;
    case 0x67:
        result = func_80090844(0xD);
        break;
    case 0x6A:
        result = func_80090844(0x10);
        break;
    case 0x6F:
        if (D_801F2B30 != 0 && D_801F29A0[8] == 0) {
            result += 1;
        }
        break;
    case 0x73:
        if (D_801F29A0[9] == 0) {
            result += 1;
        }
        break;
    }
    return result & 0xFF;
}
