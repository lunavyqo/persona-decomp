#include "types.h"
#include "slus.h"
#include "dng.h"

void func_8006BBA0(void) {
    u_char value;
    u_char check;

    func_8001D1B0(D_800A1978);
    value = D_800A1B8C;
    if ((value & 0x80) != 0) {
        /* Volatile read keeps the bit clear out of the branch delay slot. */
        check = D_800A1430;
        D_800A1B8C = value & 0x7F;
        if (check == 0) {
            func_8001D374(D_800A1990, 0, 1);
        }
    }
}
