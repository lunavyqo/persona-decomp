#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007E594(void) {
    u_char *stats;
    int digits;

    stats = D_801F29BC;
    func_80069310(D_800BD872, 0, 5, 1, 0xC);
    digits = func_80067C64(stats[1], D_800BDA78, 2);
    if (digits == 1) {
        digits = 2;
    }
    func_800692D0(D_800BDA78, &D_800BD872[4], 0xC0, digits);
    func_800692D0(D_800BDA78, &D_800BD872[1], 0xC0, func_80067C64(stats[0], D_800BDA78, 2));
    if (stats[3] < 30) {
        D_800BD876 = 0;
    } else {
        D_800BD876 = 0xCB;
    }
}
