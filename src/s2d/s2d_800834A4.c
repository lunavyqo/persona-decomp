#include "types.h"
#include "s2d.h"

void func_800834A4(void *arg0) {
    func_80083500(arg0, 0);
    func_80083500(arg0, 1);
    func_80083500(arg0, 2);
    func_80083500(arg0, 3);
    func_80083500(arg0, 4);
}

void func_80083500(void *arg0, int arg1) {
    u_char index;
    u_char *prim;
    int value;
    int i;

    index = arg1;
    prim = D_800A08EC[index];
    func_80084BE4(prim, 25);
    switch (index) {
    case 0:
        value = ((u_char *)arg0)[0x26];
        break;
    case 1:
        value = ((u_char *)arg0)[0x27];
        break;
    case 2:
        value = ((u_char *)arg0)[0x28];
        break;
    case 3:
        value = ((u_char *)arg0)[0x29];
        break;
    case 4:
        value = ((u_char *)arg0)[0x2A];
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
