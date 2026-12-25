#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008D300(void) {
    u_char i;

    func_80069228(D_800BA8A0, D_800EF5D0, 0, 10);
    for (i = 0; i < 5; i++) {
        func_80069228(D_800BA280[i], D_800EF580 + (i * 2 + 3) * 40, 0, 16);
    }
    for (i = 0; i < 2; i++) {
        func_80069228(D_800BA2B0[i], D_800EF596 + (i * 2 + 3) * 40, 0, 16);
    }
}
