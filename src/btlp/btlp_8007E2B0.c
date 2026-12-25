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

int func_8007E368(int arg0, short arg1, short arg2) {
    short *flag;
    int result;

    if (D_800CEB9C != arg0 || (D_800EBCE8 & 1) != 0) {
        func_80067D18(D_80065FA0, ((short)(D_800CE9F4 * 3 + 11)) << 6, 0x180, 0x10, 4);
        func_8007E2E4();
        flag = &D_800EBB4A;
        *flag = 1;
        D_800EBB50 = arg0;
        D_800CEB9C = arg0;
        D_800EBCE4 = 0;
        D_800EBCE8 &= ~1;
        /* Callee reads the two bytes immediately before this flag. */
        func_8007DACC(flag - 1, 0);
    }
    result = D_800EBB68;
    D_800EBB6C = arg1;
    D_800EBB6E = arg2;
    D_800EBCD8 = 0;
    D_800EBCDA = 0;
    D_800EBCE0 = 0;
    return result;
}
