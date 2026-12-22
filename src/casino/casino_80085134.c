#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80085134(void) {
}

void func_8008513C(void) {
    u_char *value;

    if (D_800AAC78 == 0) {
        u_int sub = D_800A9E68;

        if (sub < 5) {
            D_800B0FD2 = sub;
        } else {
            D_800B0FD2 = sub * 2 - 4;
        }
        func_800887A0(D_800B0FB7, D_800B0FB7 - 0x3F, D_800B0FB7 - 0x15);
        func_80088B88(D_800B0FB7, D_800A9E68);
        func_800891F4(D_800B0FB7);
        value = &D_800A9C07;
        D_800A9BE0[D_800B0FD2] = *value;
        D_800A9BED[D_800B0FD2] = *value;
        D_800AAC78 = -1;
        D_800AA278 = 0x74;
    }
}

void func_8008521C(void) {
    int i;

    if (D_8009AFBC[0].unk_10 == 0) {
        func_8006D9D8(&D_8009AFBC[0]);
    }
    if (D_8009AFBC[1].unk_10 == 0) {
        func_8006D9D8(&D_8009AFBC[1]);
    }
    if (D_8009AFEC.unk_10 == 0) {
        func_8006D9D8(&D_8009AFEC);
    }
    if (D_8009B01C.unk_10 == 0) {
        func_8006D9D8(&D_8009B01C);
    }
    if (D_800AAC78 == 0) {
        func_8006B51C(0x219, 0x15, func_8002C43C(D_8009AFEC.unk_08, D_8009AFEC.unk_0A));
        D_800B0FD3 = 1;
        D_800B0EFA = 0;
        D_800B0FD1 = 0;
        D_800B0FD0 = 0;
        D_800B0FD4 = 0xFF;
        D_800B0FD5 = 0xFF;
        D_800B0FD8 = 0;
        for (i = 0; i < 8; i++) {
            func_80086438(i, 0);
        }
        func_8001D75C(D_800A9C82, 0x40, 0x40);
    }
    if (D_800AAC78 >= 0) {
        func_80085C6C();
    }
    if (D_800B0FD0 >= D_800B0FD2) {
        func_8006AD38(0x219, 0x15, 0);
        D_800AAC78 = -1;
        D_800AA278 = 0x75;
    }
}

void func_800853C8(void) {
    u_char *state;
    u_short *id;

    if (D_8009AFEC.unk_10 == 0) {
        func_8006D9D8(&D_8009AFEC);
    }
    if (D_8009B01C.unk_10 == 0) {
        func_8006D9D8(&D_8009B01C);
    }
    if (D_800AAC78 == 0) {
        D_800B0EFA = 0;
        D_800B0FD3 = 2;
    }
    state = &D_800B0FD3;
    if (*state != 8) {
        if ((signed char)D_800A9C07 > 0) {
            func_800856E8();
        } else {
            func_80070204(D_800B2088);
            *state = 8;
        }
        if (D_800B0FD3 != 8) {
            return;
        }
    }
    if (D_800B2088 != 0) {
        if ((D_800AA82C & 1) == 0) {
            func_80070464(&D_800B2088);
        }
        if (D_800AA938 > 0x5F5E0FE) {
            D_800B2088 = 0;
            D_800AA938 = 0x5F5E0FF;
        }
    }
    if (D_800B0FD3 == 8) {
        if (D_800B2088 == 0) {
            if (D_800AA934 != 0) {
                func_8001D964(D_800A9C82);
            }
            id = &D_800A9C82;
            func_8001D304(*id, 1, 1);
            func_8001D75C(*id, 0x7F, 0x7F);
            D_800AAC78 = -1;
            D_800AA278 = 0x76;
        }
    }
}

void func_800855AC(void) {
    u_short colors[7] = {0x7CA9, 0x7D29, 0x7DA9, 0x7E29, 0x7EA9, 0x7F29, 0x7FA9};
    u_short *color;
    int pos;
    int i;

    i = 0;
    color = colors;
    for (; i < 8; i++) {
        func_8006B51C(i + 0x99, 1, *color);
        color++;
    }
    for (i = 0, pos = 0xA0; i < 6; i++, pos += 8) {
        func_8006B51C(pos, 1, 0x7D65);
    }
    func_8006C1C0(D_800A2C0C, 0x140, 0, 0, 0, 0x20);
    func_8006CBD0(D_800A2CE0, 0x20, 0, 0, 0, -0x140, 0, 0, 0, 0, 0);
    D_800AAC78 = -1;
    D_800A9E68 = 0;
    D_800AA278 = 0x12;
}
