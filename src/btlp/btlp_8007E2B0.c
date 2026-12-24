#include "types.h"
#include "btlp.h"

int func_8007E2B0(void) {
    return D_800EBB4A;
}

void func_8007E2C0(int arg0, int arg1) {
    D_800EBB4A = arg0;
    D_800EBB5C = arg1;
    D_800EBCE4 = 1;
}

void func_8007E2E4(void) {
    func_8004181C(D_800EBB48, 0x19C);
    D_800EBB4A = 0;
    D_800EBB64 = 0;
    D_800EBB68 = 0;
    D_800EBB6C = 0;
    D_800EBB6E = 0;
    D_800EBCDE = 0x140;
    D_800CEB9C = 0;
    D_800EBCDC = (D_800CE9F4 * 3 + 11) << 6;
}
