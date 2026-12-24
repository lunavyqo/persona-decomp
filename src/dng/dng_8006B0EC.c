#include "types.h"
#include "dng.h"

void func_8006B0EC(void) {
    u_char *base;

    base = D_800A1B7C;
    func_80070000(base[0x15A4], base[0x15A6]);
    if ((D_800A1B7C[0x15A8] & 1) != 0) {
        func_8006B154();
    } else {
        func_8006B58C();
    }
}
