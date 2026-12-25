#include "types.h"
#include "casino.h"

void func_8008C530(int arg0, int arg1, int arg2, int arg3) {
    int index;
    u_char value;
    u_int which;

    index = arg0 * 3 + arg1;
    value = D_800B5A54[arg0][arg1];
    which = value & 1;
    which = which < 1;
    D_800A55FC[index].unk_0C[which] = (signed char)value;
    func_8006C0AC(&D_800A55FC[index]);
    func_8006CBD0(D_800A55FC[index].unk_10, 0x800 / (short)arg3, 0, (signed char)arg2 << 11, 0, 0,
                  0, 0, 0, 0, 0);
}
