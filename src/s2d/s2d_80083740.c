#include "types.h"
#include "s2d.h"

void func_80083620(void *arg0, int arg1) {
    u_char index;
    u_char *prim;
    int value;
    int i;

    index = arg1;
    prim = D_800A08EC[index];
    func_80084BE4(prim, 25);
    switch (index) {
    case 0:
        value = ((u_char *)arg0)[0x15];
        break;
    case 1:
        value = ((u_char *)arg0)[0x16];
        break;
    case 2:
        value = ((u_char *)arg0)[0x17];
        break;
    case 3:
        value = ((u_char *)arg0)[0x18];
        break;
    case 4:
        value = ((u_char *)arg0)[0x19];
        break;
    }
    if (value >= 100) {
        value = 99;
    }
    for (i = 0; i < value / 4; i++) {
        prim[0] = 0;
        prim[1] = 0x84;
        prim += 8;
    }
    if ((value % 4) != 0) {
        prim[0] = (value % 4) << 3;
        prim[1] = 0x84;
    }
}

void func_80083740(short arg0) {
    func_800837A4(arg0, 0);
    func_800837A4(arg0, 1);
    func_800837A4(arg0, 2);
    func_800837A4(arg0, 3);
    func_800837A4(arg0, 4);
}
