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
