#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007FB40(short arg0, u_short *arg1) {
    u_short *table;
    u_short value;
    int digits;

    func_80068B08(arg1, 0, 12, 1, 40);
    table = D_8010AE4C;
    value = table[arg0];
    if ((value & 0x1FF) != 0 && (value >> 9) != 0) {
        func_80085794(value & 0x1FF, arg1, 0, 0);
        digits = func_800676FC(table[arg0] >> 9, D_800BAEAC, 2);
        func_80068AC8(D_800BAEAC, arg1 + 11, 0xC0, (u_short)digits);
    }
}
