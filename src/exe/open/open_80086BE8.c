#include "types.h"
#include "open.h"

void func_80086BE8(void) {
    D_801156CC[D_800B4194] = D_80112000[D_800B4194];
    D_80112000[D_800B4194] = 0;
}

void func_80086C78(void) {
    D_801156CC[D_800B4194] = D_80112000[D_800B4194];
    D_80112000[D_800B4194] = 1;
}

void func_80086D0C(void) {
    D_801156CC[D_800B4194] = D_80112000[D_800B4194];
    D_80112000[D_800B4194] = 2;
}

void func_80086DA0(void) {
    D_801156CC[D_800B4194] = D_80112000[D_800B4194];
    D_80112000[D_800B4194] = 3;
}

void func_80086E34(void) {
    func_80089944();
    D_800B41EC = func_800898E4(0xF4000001, 0x4, 0x1000, func_80086BE8);
    D_800B41F0 = func_800898E4(0xF4000001, 0x8000, 0x1000, func_80086C78);
    D_800B41F4 = func_800898E4(0xF4000001, 0x100, 0x1000, func_80086D0C);
    D_800B41F8 = func_800898E4(0xF4000001, 0x2000, 0x1000, func_80086DA0);
    D_800B41DC = func_800898E4(0xF0000011, 0x4, 0x2000, NULL);
    D_800B41E0 = func_800898E4(0xF0000011, 0x8000, 0x2000, NULL);
    D_800B41E4 = func_800898E4(0xF0000011, 0x100, 0x2000, NULL);
    D_800B41E8 = func_800898E4(0xF0000011, 0x2000, 0x2000, NULL);
    func_80089954();
}

void func_80086F9C(void) {
    func_80089944();
    func_800898F4(D_800B41EC);
    func_800898F4(D_800B41F0);
    func_800898F4(D_800B41F4);
    func_800898F4(D_800B41F8);
    func_800898F4(D_800B41DC);
    func_800898F4(D_800B41E0);
    func_800898F4(D_800B41E4);
    func_800898F4(D_800B41E8);
    func_80089954();
}

void func_80087054(void) {
    D_80112000[1] = 2;
    D_80112000[0] = D_80112000[1];
    D_801156CC[1] = 2;
    D_801156CC[0] = D_801156CC[1];
    D_800B4194 = 0;
    func_80089914(D_800B41EC);
    func_80089914(D_800B41F0);
    func_80089914(D_800B41F4);
    func_80089914(D_800B41F8);
    func_80089914(D_800B41DC);
    func_80089914(D_800B41E0);
    func_80089914(D_800B41E4);
    func_80089914(D_800B41E8);
}

int func_8008713C(int mask0, int mask1) {
    int result;
    int masks[2];

    result = 0;
    masks[0] = mask0;
    masks[1] = mask1;
    if (D_801156CC[D_800B4194] != 0xFF) {
        if (D_801156CC[D_800B4194] != 2 && D_80112000[D_800B4194] == 2) {
            result = (masks[D_800B4194] & 0x7F) ? 1 << D_800B4194 : 0;
        } else if ((masks[D_800B4194] & 0x80) && D_80112000[D_800B4194] == 3) {
            func_80089AC8(D_800B4194 * 16);
            result = 4 << D_800B4194;
        }
        D_800B4194 ^= 1;
        D_801156CC[D_800B4194] = 0xFF;
        func_80088730();
        while (func_80089A88(D_800B4194 * 16) == 0) {
        }
    }
    return result;
}

int func_800873A0(u_char slot) {
    int status;
    int attempt;

    for (attempt = 0; attempt < 5; attempt++) {
        func_80088730();
        while (func_80089A88(slot * 16) == 0) {
        }
        status = func_800886A8();
        /* The original tests the same status against both values. */
        if (status == 1 && status == 2) {
            continue;
        } else if (status == 3) {
            func_8008887C();
            func_80089AC8(slot * 16);
            func_80088798();
        }
        func_80088730();
        func_80089A98(slot * 16);
        status = func_800886A8();
        if (status == 3) {
            return 4;
        }
        if (status == 0) {
            break;
        }
    }
    D_801156CC[slot] = D_80112000[slot];
    return D_80112000[slot] = status;
}

int func_800875AC(u_char slot) {
    int fd;
    char path[32];

    func_80089A44(path, str_80080000);
    path[2] = slot + '0';
    path[18] = '9';
    fd = func_800888E4(path, 0x20200);
    if (fd != -1) {
        func_800899A4(fd);
        func_800899D4(path);
    }
    return fd == -1 ? -1 : 0;
}

int func_80087684(u_char slot) {
    char *devices[] = {D_800B4170, D_800B4178};
    int success;
    int attempt;

    for (attempt = 0; attempt < 5; attempt++) {
        if ((success = func_800899B4(devices[slot]) == 1)) {
            break;
        }
    }
    return success;
}
