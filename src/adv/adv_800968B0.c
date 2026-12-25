#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800968B0(void) {
    int i;

    func_8009699C();
    func_80096AA8();
    func_8009732C();
    D_800BD8A0 = 0;
    for (i = 0; i < 10; i++) {
        func_80068018();
        func_8007E790();
    }
    while (D_800BD8A0 != 0xFF) {
        func_8007E790();
        if (D_800BD8A0 == 0) {
            func_8009754C();
        }
        if (D_800BCFE4 == 0 && (D_800DC004 & D_801F2A94) != 0) {
            D_800BCFE4 = 1;
            func_800679B4(0x18, 0, 1);
        }
    }
}
