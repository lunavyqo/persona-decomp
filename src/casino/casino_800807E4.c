#include "types.h"
#include "casino.h"

void func_800807E4(u_char arg0, u_char arg1, int arg2) {
    int code;

    code = arg0;
    if (code < 0x70) {
        return;
    }
    if (code >= 0x72) {
        if (code != 0x72) {
            if (code == 0x73) {
                func_80080854(arg1, arg2);
            }
        } else {
            func_80080934(arg1, arg2);
        }
    } else {
        func_800809EC(arg1, arg2);
    }
}

void func_80080854(u_char arg0, int arg1) {
    switch (arg0) {
    case 0:
        if (arg1 == 0) {
            func_80080A7C();
        }
        if (arg1 == 2) {
            func_80080AFC();
        }
        if (arg1 == 4) {
            func_80080B7C();
        }
        if (arg1 == 6) {
            func_80080BFC();
        }
        break;
    case 1:
        if (arg1 == 0) {
            func_80080BFC();
        }
        if (arg1 == 2) {
            func_80080B7C();
        }
        if (arg1 == 4) {
            func_80080AFC();
        }
        if (arg1 == 6) {
            func_80080A7C();
        }
        break;
    }
}
