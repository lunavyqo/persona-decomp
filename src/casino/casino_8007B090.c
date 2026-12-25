#include "types.h"
#include "casino.h"

void func_8007B090(void) {
    switch (D_800A9988) {
    case 0x1B:
        func_8007B178();
        break;
    case 0x70:
        func_8007B2C8();
        break;
    case 0x71:
        func_8007B7AC();
        break;
    case 0x74:
        func_8007EA38(&D_800A9988);
        break;
    case 0x25:
        func_8007B91C();
        break;
    case 0x16:
        func_8007BA3C();
        break;
    case 0x17:
        func_8007BCEC();
        break;
    case 0x19:
        func_8007BE14();
        break;
    case 0x13:
        func_8007BF44();
        break;
    case 0x30:
        func_8007C08C();
        break;
    }
}
