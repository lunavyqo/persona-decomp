#include "types.h"
#include "btlp.h"

int func_8007E2B0(void) {
    return D_800EBB48.unk_02;
}

void func_8007E2C0(int arg0, int arg1) {
    D_800EBB48.unk_02 = arg0;
    D_800EBB48.unk_14 = arg1;
    D_800EBCE4 = 1;
}

void func_8007E2E4(void) {
    func_8004181C(&D_800EBB48, sizeof(D_800EBB48));
    D_800EBB48.unk_02 = 0;
    D_800EBB48.unk_1C = 0;
    D_800EBB48.unk_20 = 0;
    D_800EBB48.unk_24 = 0;
    D_800EBB48.unk_26 = 0;
    D_800EBB48.unk_196 = 0x140;
    D_800CEB9C = 0;
    D_800EBB48.unk_194 = (D_800CE9F4 * 3 + 11) << 6;
}

int func_8007E368(int arg0, short arg1, short arg2) {
    int result;

    if (D_800CEB9C != arg0 || (D_800EBCE8 & 1) != 0) {
        func_80067D18(D_80065FA0, ((short)(D_800CE9F4 * 3 + 11)) << 6, 0x180, 0x10, 4);
        func_8007E2E4();
        D_800EBB48.unk_02 = 1;
        D_800EBB48.unk_08 = arg0;
        D_800CEB9C = arg0;
        D_800EBCE4 = 0;
        D_800EBCE8 &= ~1;
        func_8007DACC(&D_800EBB48, 0);
    }
    result = D_800EBB48.unk_20;
    D_800EBB48.unk_24 = arg1;
    D_800EBB48.unk_26 = arg2;
    D_800EBB48.unk_190 = 0;
    D_800EBB48.unk_192 = 0;
    D_800EBB48.unk_198 = 0;
    return result;
}
