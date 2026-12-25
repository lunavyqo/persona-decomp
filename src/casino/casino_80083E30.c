#include "types.h"
#include "casino.h"

int func_80083E30(u_char arg0, u_char arg1) {
    int vals[2];
    int i;

    vals[0] = arg0;
    vals[1] = arg1;
    for (i = 0; i < 2; i++) {
        if (vals[i] == 52) {
            vals[i] = 14;
        } else if ((vals[i] == 0) || (vals[i] == 13) || (vals[i] == 26) || (vals[i] == 39)) {
            vals[i] = 13;
        } else {
            vals[i] %= 13;
        }
    }
    vals[0] = vals[1] - vals[0];
    if (vals[0] > 0) {
        return 0x16;
    }
    if (vals[0] < 0) {
        return 0x17;
    }
    if (vals[0] == 0) {
        return 0x19;
    }
}

void func_80083F20(void) {
    switch (D_800AA278) {
    case 0x11:
        func_80084038();
        break;
    case 0x12:
        func_800842C4();
        break;
    case 0x26:
        func_80084460();
        break;
    case 0x70:
        func_80084864();
        break;
    case 0x71:
    case 0x73:
        func_800849D8();
        break;
    case 0x72:
        func_80084F54();
        break;
    case 0x14:
        func_8008513C();
        break;
    case 0x74:
        func_8008521C();
        break;
    case 0x75:
        func_800853C8();
        break;
    case 0x76:
        func_800855AC();
        break;
    case 0x3C:
        func_80085134();
        break;
    case 0x77:
        func_80089704();
        break;
    case 0x13:
        func_80089CA4();
        break;
    }
    func_80087A30();
}
