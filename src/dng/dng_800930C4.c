#include "types.h"
#include "dng.h"

void func_80092FA4(u_char *arg0, u_char arg1) {
    DngPair8 *pairs;
    int value;
    int i;

    pairs = D_8009DD3C[arg1];
    func_80094568(pairs, 25);
    switch (arg1) {
    case 0:
        value = arg0[0x15];
        break;
    case 1:
        value = arg0[0x16];
        break;
    case 2:
        value = arg0[0x17];
        break;
    case 3:
        value = arg0[0x18];
        break;
    case 4:
        value = arg0[0x19];
        break;
    }
    if (value >= 100) {
        value = 99;
    }
    for (i = 0; i < value / 4; i++) {
        pairs->unk_00 = 0;
        pairs->unk_01 = 0x84;
        pairs++;
    }
    if ((value & 3) != 0) {
        pairs->unk_00 = (value % 4) << 3;
        pairs->unk_01 = 0x84;
    }
}

void func_800930C4(short arg0) {
    func_80093128(arg0, 0);
    func_80093128(arg0, 1);
    func_80093128(arg0, 2);
    func_80093128(arg0, 3);
    func_80093128(arg0, 4);
}
