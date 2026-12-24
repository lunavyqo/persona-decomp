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
