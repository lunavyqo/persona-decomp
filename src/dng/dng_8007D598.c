#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8007D598(void) {
    if (func_8007D690(1) != 0) {
        return;
    }

    D_8009BABE = 10;
    /* Structured loops hoist the switch jump table into $s0 under CC1PSX -O2. */
loop:
    func_8008CC94();
    if (D_800A10F0 == 0 && (D_800DC004 & D_801F2A94) != 0) {
        D_800A10F0 = 1;
        func_800773A4(0x18, 0, 1);
    }
    switch (D_8009BABE) {
    case 0:
        return;
    case 10:
        func_8008090C();
        goto loop;
    case 11:
        func_80080C60();
        goto loop;
    case 12:
        func_80080EF8();
        goto loop;
    case 13:
        func_800810D0();
        goto loop;
    default:
        goto loop;
    }
}
