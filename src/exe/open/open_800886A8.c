#include "types.h"
#include "open.h"

int func_800886A8(void) {
    int saved_mode;

    saved_mode = D_800B4194;
    D_800B4194 = 2;
    D_80112008 = 0xFF;
    while (D_80112008 == 0xFF) {
    }
    D_800B4194 = saved_mode;
    return D_80112008;
}

void func_80088730(void) {
    func_80089904(D_800B41EC);
    func_80089904(D_800B41F0);
    func_80089904(D_800B41F4);
    func_80089904(D_800B41F8);
}

int func_80088798(void) {
    while (1) {
        if (func_80089904(D_800B41DC) == 1) {
            return 0;
        }
        if (func_80089904(D_800B41E0) == 1) {
            return 1;
        }
        if (func_80089904(D_800B41E4) == 1) {
            return 2;
        }
        if (func_80089904(D_800B41E8) == 1) {
            return 3;
        }
    }
}

void func_8008887C(void) {
    func_80089904(D_800B41DC);
    func_80089904(D_800B41E0);
    func_80089904(D_800B41E4);
    func_80089904(D_800B41E8);
}

int func_800888E4(char *path, int flags) {
    int attempt;
    int fd;

    for (attempt = 0; attempt < 5; attempt++) {
        if ((fd = func_80089964(path, flags)) != -1) {
            break;
        }
    }
    if (fd == -1) {
        return -1;
    }
    return fd;
}

int func_800889A8(int fd, u_char *buffer, int size) {
    int attempt;
    int written;

    for (attempt = 0; attempt < 5; attempt++) {
        if ((written = func_80089994(fd, buffer, size)) == size) {
            break;
        }
    }
    if (written != size) {
        func_800899A4(fd);
        return -1;
    }
    return fd;
}

int func_80088A88(int fd, u_char *buffer, u_int size) {
    int i;
    u_int count;
    u_char *p;
    u_char checksum;

    checksum = 0;
    for (i = 0; i < 5; i++) {
        if ((count = func_80089984(fd, buffer, size)) == size) {
            break;
        }
    }
    if (count != size) {
        func_800899A4(fd);
        return -1;
    }
    /* The final byte stores the XOR of all preceding bytes. */
    p = buffer;
    for (i = 0; (u_int)i < size - 1; i++) {
        checksum ^= *p++;
    }
    if (*p != checksum) {
        func_800899A4(fd);
        return -2;
    }
    return fd;
}

int func_80088C18(int fd, int offset, int origin) {
    int attempt;
    int position;

    for (attempt = 0; attempt < 5; attempt++) {
        position = func_80089974(fd, offset, origin);
        if (position != -1) {
            break;
        }
    }
    return position == -1 ? -1 : 0;
}

void func_80088CE0(int value, int offset) {
    /* The save title uses full-width digits and a space for a leading zero. */
    if (value / 10 != 0) {
        D_800A0B20[offset] = 0x82;
        D_800A0B20[offset + 1] = value / 10 + 0x4F;
    } else {
        D_800A0B20[offset] = 0x81;
        D_800A0B20[offset + 1] = 0x40;
    }
    D_800A0B20[offset + 3] = value % 10 + 0x4F;
}
