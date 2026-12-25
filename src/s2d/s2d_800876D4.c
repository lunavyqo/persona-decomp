#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800876D4(void) {
    int i;

    func_800877C0();
    func_800878CC();
    func_80088150();
    D_800BACAC = 0;
    for (i = 0; i < 10; i++) {
        func_80067A3C();
        func_8007D248();
    }
    if (D_800BACAC != 0xFF) {
        do {
            func_8007D248();
            if (D_800BACAC == 0) {
                func_80088370();
            }
            if (D_800BA178 == 0 && (D_800FC004 & D_801F2A94) != 0) {
                D_800BA178 = 1;
                func_800674A4(0x18, 0, 1);
            }
        } while (D_800BACAC != 0xFF);
    }
}
