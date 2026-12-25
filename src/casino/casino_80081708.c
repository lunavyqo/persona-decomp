#include "types.h"
#include "casino.h"

void func_80081708(u_char arg0, short arg1) {
    switch (arg0) {
    case 0:
        func_8006E668(&D_800A9C64 + arg1, 0x138E40, D_800B1248);
        break;
    case 1:
    case 3:
        func_8006E668(&D_800A9C64 + arg1, 0x138C6C, D_800B1248);
        break;
    case 2:
    case 4:
        func_8006E668(&D_800A9C64 + arg1, 0x138B8C, D_800B1248);
        break;
    case 5:
    case 6:
        func_8006E668(&D_800A9C64 + arg1, 0x139090, D_800B1248);
        break;
    }
}

void func_800817EC(u_char *arg0, u_char arg1, u_char arg2) {
    if (arg2 != 0) {
        *arg0 += 1;
        if (*arg0 >= 0x34) {
            *arg0 = 0;
        }
    } else {
        *arg0 -= 1;
        if ((signed char)*arg0 < 0) {
            *arg0 = 0x33;
        }
    }
    func_80083B10(arg1, *arg0, (u_char)func_80083A98(*arg0), arg1 * 20 + 0x8C);
    func_80083BE4(*arg0, arg1 * 20 + 0x8C);
    func_8006C16C(&D_800A9E6C[arg1]);
    func_8006BBF4(&D_8009FD28[arg1]);
}
