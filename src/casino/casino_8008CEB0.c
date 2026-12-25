#include "types.h"
#include "casino.h"

void func_8008CEB0(short arg0) {
    u_char col;
    u_char row;

    col = D_800A9D78;
    row = D_800A9D79;
    func_8008D048();
    func_8006CBD0(D_800A5380[row * 3 + col].unk_10, 0x800 / arg0, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}

void func_8008CF7C(short arg0) {
    u_char col;
    u_char row;

    col = D_800A9D78;
    row = D_800A9D79;
    func_8008D048();
    func_8006CBD0(D_800A5380[row * 3 + col].unk_10, 0x800 / arg0, -0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}
