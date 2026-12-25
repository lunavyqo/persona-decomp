#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80085948(short arg0) {
    switch (arg0) {
    case 0:
        func_8007895C(D_8009BBF8, D_800DF71C, 0x1AE, 0xB);
        func_8007895C(D_8009BC04, D_800DF736, 0x1AE, 0xB);
        break;
    case 1:
        func_8007895C(D_8009BC10, D_800DF71C, 0x1AE, 0xB);
        func_8007895C(D_8009BC1C, D_800DF736, 0x1AE, 0xB);
        break;
    }
}
