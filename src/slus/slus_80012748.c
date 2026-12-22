#include "types.h"
#include "slus.h"

void func_80012748(u_char arg0, void *arg1) {
    if (arg0 == 2) {
        func_80029254(0);
        D_80057028 = -1;
    } else if (arg0 == 5) {
        D_80057028 = -3;
    }
}

void func_80012790(u_char arg0, void *arg1) {
    if (arg0 == 2) {
        func_80029254(0);
        if (D_80057028 == -2) {
            D_80057028 = -1;
        } else {
            func_800265D0(func_80012748);
            while (func_80026864(0x15, D_8005FE20, 0) == 0) {
            }
        }
    } else if (arg0 == 5) {
        D_80057028 = -3;
    }
}

void func_80012818(u_char arg0, void *arg1) {
    if (arg0 == 2) {
        func_80012AD4();
        if (D_80057028 == -2) {
            D_80057028 = -1;
        } else {
            D_80057044 = D_80057044 + 1;
            if (D_80057044 < D_8005702C) {
                func_800128F4();
            } else {
                D_80057028 = -1;
            }
        }
    } else if (arg0 == 5) {
        D_80057028 = -3;
    }
}

void func_800128B4(u_char event, void *result) {
    /* The original callback reserves 16 bytes without accessing them. */
    u_char pad_00[0x10];

    if (event == 2) {
        (void)D_80057028;
    } else if (event == 5) {
        D_80057028 = -3;
    }
}
