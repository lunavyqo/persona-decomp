#include "types.h"
#include "ram.h"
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

int func_80080DF0(short arg0) {
    int result;

    result = 0;
    switch (arg0) {
    case 0x5F:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
        result = func_80080F64(0);
        break;
    case 0x67:
        result = func_80080EA4(0xD);
        break;
    case 0x6A:
        result = func_80080EA4(0x10);
        break;
    case 0x6F:
        if ((D_801F2B30 != 0) && (D_801F29A8 == 0)) {
            result++;
        }
        break;
    case 0x73:
        if (D_801F29A9 == 0) {
            result++;
        }
        break;
    }
    return result & 0xFF;
}
