#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800970B0(void) {
    int i;

    func_8009719C();
    func_800972A8();
    func_80097B2C();
    D_800A1970 = 0;
    for (i = 0; i < 10; i++) {
        func_8007798C();
        func_8008CC94();
    }
    if (D_800A1970 == 0xFF) {
        return;
    }
    do {
        func_8008CC94();
        if (D_800A1970 == 0) {
            func_80097D44();
        }
        if (D_800A10F0 == 0 && (D_800DC004 & D_801F2A94) != 0) {
            D_800A10F0 = 1;
            func_800773A4(0x18, 0, 1);
        }
    } while (D_800A1970 != 0xFF);
}
