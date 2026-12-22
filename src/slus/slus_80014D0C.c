#include "types.h"
#include "slus.h"

int func_80014D0C(void) {
    int saved_mode;

    saved_mode = D_80057024;
    D_80057024 = 2;
    D_8005FAD0 = 0xFF;
    while (D_8005FAD0 == 0xFF) {
    }
    D_80057024 = saved_mode;
    return D_8005FAD0;
}

void func_80014D94(void) {
    func_80041978(D_80057064);
    func_80041978(D_80057068);
    func_80041978(D_8005706C);
    func_80041978(D_80057070);
}

int func_80014DFC(void) {
    while (1) {
        if (func_80041978(D_80057054) == 1) {
            return 0;
        }
        if (func_80041978(D_80057058) == 1) {
            return 1;
        }
        if (func_80041978(D_8005705C) == 1) {
            return 2;
        }
        if (func_80041978(D_80057060) == 1) {
            return 3;
        }
    }
}

void func_80014EE0(void) {
    func_80041978(D_80057054);
    func_80041978(D_80057058);
    func_80041978(D_8005705C);
    func_80041978(D_80057060);
}

int func_80014F48(char *path, int flags) {
    int attempt;
    int fd;

    for (attempt = 0; attempt < 5; attempt++) {
        if ((fd = func_80041A28(path, flags)) != -1) {
            break;
        }
    }
    if (fd == -1) {
        return -1;
    }
    return fd;
}

int func_8001500C(int fd, u_char *buffer, int size) {
    int attempt;
    int written;

    for (attempt = 0; attempt < 5; attempt++) {
        if ((written = func_80041A58(fd, buffer, size)) == size) {
            break;
        }
    }
    if (written != size) {
        func_80041A68(fd);
        return -1;
    }
    return fd;
}

int func_800150EC(int fd, u_char *buffer, u_int size) {
    int i;
    u_int count;
    u_char *p;
    u_char checksum;

    checksum = 0;
    for (i = 0; i < 5; i++) {
        if ((count = func_80041A48(fd, buffer, size)) == size) {
            break;
        }
    }
    if (count != size) {
        func_80041A68(fd);
        return -1;
    }
    /* The final byte stores the XOR of all preceding bytes. */
    p = buffer;
    for (i = 0; (u_int)i < size - 1; i++) {
        checksum ^= *p++;
    }
    if (*p != checksum) {
        func_80041A68(fd);
        return -2;
    }
    return fd;
}

int func_8001527C(int fd, int offset, int origin) {
    int attempt;
    int position;

    for (attempt = 0; attempt < 5; attempt++) {
        position = func_80041A38(fd, offset, origin);
        if (position != -1) {
            break;
        }
    }
    return position == -1 ? -1 : 0;
}

void func_80015344(int value, int offset) {
    /* The save title uses full-width digits and a space for a leading zero. */
    if (value / 10 != 0) {
        D_8004EC88[offset] = 0x82;
        D_8004EC88[offset + 1] = value / 10 + 0x4F;
    } else {
        D_8004EC88[offset] = 0x81;
        D_8004EC88[offset + 1] = 0x40;
    }
    D_8004EC88[offset + 3] = value % 10 + 0x4F;
}
