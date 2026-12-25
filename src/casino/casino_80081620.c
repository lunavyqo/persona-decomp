#include "types.h"
#include "casino.h"

void func_80081620(u_char arg0, short arg1) {
    switch (arg0) {
    case 3:
        func_8006E668(&D_800A9C64 + arg1, 0x138E40, D_800B1248);
        break;
    case 4:
    case 9:
        func_8006E668(&D_800A9C64 + arg1, 0x138C6C, D_800B1248);
        break;
    case 5:
    case 6:
    case 7:
    case 10:
        func_8006E668(&D_800A9C64 + arg1, 0x138B8C, D_800B1248);
        break;
    case 8:
    case 11:
        func_8006E668(&D_800A9C64 + arg1, 0x139090, D_800B1248);
        break;
    }
}
