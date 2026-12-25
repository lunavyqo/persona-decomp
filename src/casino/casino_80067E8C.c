#include "types.h"
#include "ram.h"
#include "casino.h"

void func_80067DD4(void) {
    int value;

    value = D_801F534C;
    D_800AA278 = 0x11;
    D_800B1F5C = value;
    switch (value & 0xFF) {
    case 0xD0:
    case 0xD1:
    case 0xD2:
    case 0xD3:
        D_800A9BA0 = 1;
        D_800B1744 = 0x2F6;
        break;
    case 0xD4:
    case 0xD5:
    case 0xD6:
    case 0xD7:
        D_800A9BA0 = 2;
        D_800B1744 = 0x3C1;
        break;
    case 0xD8:
    case 0xD9:
    case 0xDA:
    case 0xDB:
    case 0xDC:
    case 0xDD:
    case 0xDE:
    case 0xDF:
    case 0xE0:
    case 0xE1:
    case 0xE2:
    case 0xE3:
    case 0xE4:
    case 0xE5:
    case 0xE6:
    case 0xE7:
        D_800A9BA0 = 3;
        D_800B1744 = 0x22E;
        break;
    case 0xE9:
    case 0xEA:
    case 0xEB:
    case 0xEC:
    case 0xED:
    case 0xEE:
    case 0xEF:
    case 0xF0:
    case 0xF1:
    case 0xF2:
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
    case 0xF7:
    case 0xF8:
    case 0xF9:
    case 0xFA:
    case 0xFB:
    case 0xFC:
    case 0xFD:
    case 0xFE:
    case 0xFF:
        D_800A9BA0 = 4;
        D_800B1744 = 0x14D;
        break;
    case 0xE8:
        D_800A9BA0 = 5;
        D_800B1744 = 0x1A0;
        break;
    }
}

void func_80067E8C(void) {
    u_short *entry;
    u_short value;

    /* Fixed non-linked 0x801F267C halfword table (see include/ram.h). */
    entry = &D_801F267C[(short)func_80067F1C(0x23)];
    D_800A9B9C = entry;
    value = *entry;
    if ((value & 0x1FF) == 0x23) {
        D_800A9D74 = value >> 9;
    } else {
        D_800B20DC = 0;
        D_800A9D74 = 0;
        *entry = 0;
        *D_800A9B9C |= 0x23;
    }
}
