#include "types.h"
#include "casino.h"

void func_800744FC(void) {
    D_800B21AC = 0;
    D_800B21B0 = D_800B0CD4 * 2;
    if ((u_int)D_800B21B0 > 999999) {
        D_800B21B0 = 1000000;
    }
    func_80078C4C();
    func_8006C1C0(D_80097B00, 0, -0x10, 0, 0, 1);
    func_8006C1C0(D_80097BCC, 0, -0x10, 0, 0, 1);
    D_800AAC78 = -1;
    D_800A9CF4 = 0x12;
}
