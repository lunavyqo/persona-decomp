#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80081A4C(void) {
    u_char i;

    func_80068A20(D_800A0900, D_8010F580 + 40, 0, 10);
    for (i = 0; i < 5; i++) {
        func_80068A20(D_800A02E0[i], D_8010F580 + (i * 2 + 3) * 40, 0, 16);
    }
    for (i = 0; i < 2; i++) {
        func_80068A20(D_800A0310[i], D_8010F580 + 11 + (i * 2 + 3) * 40, 0, 16);
    }
}
