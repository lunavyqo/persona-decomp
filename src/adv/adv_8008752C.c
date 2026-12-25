#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008752C(short arg0, short arg1) {
    u_char byte0;
    u_char byte1;

    byte0 = arg0;
    byte1 = arg1;
    D_800DC010 = 1;
    while (func_8008CF84(arg0, arg1) == 0) {
        func_80067734(byte0, byte1);
        if (D_800BDE14 != 0) {
            func_8008C78C(0);
        } else {
            func_800878E4();
        }
    }
    func_80067734(byte0, byte1);
    if (D_800BDE14 != 0) {
        func_8008C78C(0);
    } else {
        func_800878E4();
    }
    D_800DC010 = 0;
}
