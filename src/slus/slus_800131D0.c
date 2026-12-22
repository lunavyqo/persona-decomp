#include "types.h"
#include "slus.h"

void func_800131D0(void) {
    D_8005FD04[D_80057024] = D_8005FAC8[D_80057024];
    D_8005FAC8[D_80057024] = 0;
}

void func_80013260(void) {
    D_8005FD04[D_80057024] = D_8005FAC8[D_80057024];
    D_8005FAC8[D_80057024] = 1;
}

void func_800132F4(void) {
    D_8005FD04[D_80057024] = D_8005FAC8[D_80057024];
    D_8005FAC8[D_80057024] = 2;
}

void func_80013388(void) {
    D_8005FD04[D_80057024] = D_8005FAC8[D_80057024];
    D_8005FAC8[D_80057024] = 3;
}

void func_8001341C(void) {
    func_80041A08();
    D_80057064 = func_80041948(0xF4000001, 0x4, 0x1000, func_800131D0);
    D_80057068 = func_80041948(0xF4000001, 0x8000, 0x1000, func_80013260);
    D_8005706C = func_80041948(0xF4000001, 0x100, 0x1000, func_800132F4);
    D_80057070 = func_80041948(0xF4000001, 0x2000, 0x1000, func_80013388);
    D_80057054 = func_80041948(0xF0000011, 0x4, 0x2000, NULL);
    D_80057058 = func_80041948(0xF0000011, 0x8000, 0x2000, NULL);
    D_8005705C = func_80041948(0xF0000011, 0x100, 0x2000, NULL);
    D_80057060 = func_80041948(0xF0000011, 0x2000, 0x2000, NULL);
    func_80041A18();
}

void func_80013584(void) {
    func_80041A08();
    func_80041958(D_80057064);
    func_80041958(D_80057068);
    func_80041958(D_8005706C);
    func_80041958(D_80057070);
    func_80041958(D_80057054);
    func_80041958(D_80057058);
    func_80041958(D_8005705C);
    func_80041958(D_80057060);
    func_80041A18();
}

void func_8001363C(void) {
    D_8005FAC8[1] = 2;
    D_8005FAC8[0] = D_8005FAC8[1];
    D_8005FD04[1] = 2;
    D_8005FD04[0] = D_8005FD04[1];
    D_80057024 = 0;
    func_80041988(D_80057064);
    func_80041988(D_80057068);
    func_80041988(D_8005706C);
    func_80041988(D_80057070);
    func_80041988(D_80057054);
    func_80041988(D_80057058);
    func_80041988(D_8005705C);
    func_80041988(D_80057060);
}

int func_80013724(int mask0, int mask1) {
    int result;
    int masks[2];

    result = 0;
    masks[0] = mask0;
    masks[1] = mask1;
    if (D_8005FD04[D_80057024] != 0xFF) {
        if (D_8005FD04[D_80057024] != 2 && D_8005FAC8[D_80057024] == 2) {
            result = (masks[D_80057024] & 0x7F) ? 1 << D_80057024 : 0;
        } else if ((masks[D_80057024] & 0x80) && D_8005FAC8[D_80057024] == 3) {
            func_80041754(D_80057024 * 16);
            result = 4 << D_80057024;
        }
        D_80057024 ^= 1;
        D_8005FD04[D_80057024] = 0xFF;
        func_80014D94();
        while (func_80041714(D_80057024 * 16) == 0) {
        }
    }
    return result;
}

int func_80013988(u_char slot) {
    int status;
    int attempt;

    for (attempt = 0; attempt < 5; attempt++) {
        func_80014D94();
        while (func_80041714(slot * 16) == 0) {
        }
        status = func_80014D0C();
        /* The original tests the same status against both values. */
        if (status == 1 && status == 2) {
            continue;
        } else if (status == 3) {
            func_80014EE0();
            func_80041754(slot * 16);
            func_80014DFC();
        }
        func_80014D94();
        func_80041724(slot * 16);
        status = func_80014D0C();
        if (status == 3) {
            return 4;
        }
        if (status == 0) {
            break;
        }
    }
    D_8005FD04[slot] = D_8005FAC8[slot];
    return D_8005FAC8[slot] = status;
}

int func_80013B94(u_char slot) {
    int fd;
    char path[32];

    func_800417EC(path, str_80010160);
    path[2] = slot + '0';
    path[18] = '9';
    fd = func_80014F48(path, 0x20200);
    if (fd != -1) {
        func_80041A68(fd);
        func_80041A98(path);
    }
    return fd == -1 ? -1 : 0;
}

int func_80013C6C(u_char slot) {
    char *devices[] = {D_80056FF0, D_80056FF8};
    int success;
    int attempt;

    for (attempt = 0; attempt < 5; attempt++) {
        if ((success = func_80041A78(devices[slot]) == 1)) {
            break;
        }
    }
    return success;
}
