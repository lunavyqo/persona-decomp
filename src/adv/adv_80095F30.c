#include "types.h"
#include "ram.h"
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

u_char func_80095FBC(short arg0) {
    int result;
    u_char value;

    result = 0;
    switch (arg0) {
    case 0x5F:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
        result = func_80096130(0);
        break;
    case 0x67:
        result = func_80096070(0xD);
        break;
    case 0x6A:
        result = func_80096070(0x10);
        break;
    case 0x6F:
        if (D_801F2B30 != 0) {
            value = D_801F29A8;
            if (value == 0) {
                result++;
            }
        }
        break;
    case 0x73:
        value = D_801F29A9;
        if (value == 0) {
            result++;
        }
        break;
    }
    return result;
}
