#include "types.h"
#include "slus.h"
#include "adv.h"

int func_800A1D50(void) {
    int val;

    val = func_8004184C() & 0xFF;
    if (val < 0x20) {
        return 9;
    }
    if (val < 0x40) {
        return 19;
    }
    if (val < 0x60) {
        return 21;
    }
    if (val < 0x80) {
        return 6;
    }
    if (val < 0xA0) {
        return 14;
    }
    if (val < 0xC0) {
        return 18;
    }
    if (val < 0xCA) {
        return 1;
    }
    if (val < 0xD0) {
        return 2;
    }
    if (val < 0xDA) {
        return 4;
    }
    if (val < 0xE0) {
        return 5;
    }
    if (val < 0xEA) {
        return 11;
    }
    if (val < 0xF0) {
        return 20;
    }
    if (val < 0xFA) {
        return 3;
    }
    return 7;
}

int func_800A1E18(short arg0) {
    int val;

    val = func_8004184C() & 0xFF;
    switch (arg0) {
    case 0:
        if (val < 0x40) {
            return 4;
        }
        if (val < 0x48) {
            return 3;
        }
        if (val < 0x80) {
            return 2;
        }
        return val < 0xC0;
    case 1:
        if (val < 0x20) {
            return 4;
        }
        if (val < 0x40) {
            return 3;
        }
        return val < 0xC0;
    case 2:
        if (val < 0x20) {
            return 4;
        }
        if (val < 0x30) {
            return 3;
        }
        return (val < 0xB0) << 1;
    }
}
