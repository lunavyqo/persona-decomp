#include "types.h"
#include "casino.h"

void func_800804FC(u_char **arg0, short arg1, short arg2) {
    func_8006C1C0(arg0[1], -(arg1 * 8), 0, 0, 0, arg2);
    func_8006C1C0(arg0[3], arg1 * 8, 0, 0, 0, arg2);
    func_8006C1C0(arg0[5], -(arg1 * 8), 0, arg1 * 16, 0, arg2);
}

void func_800805AC(u_char arg0) {
    int x;
    CasinoTransform *transform;

    switch (arg0) {
    case 0:
        transform = D_8009D180.unk_0C;
        x = 0x108;
        break;
    case 2:
        transform = D_8009D180.unk_0C;
        x = 0xAC;
        break;
    case 1:
        transform = D_8009D180.unk_0C;
        x = 0xA8;
        break;
    default:
        return;
    }
    transform->trans.vx = x;
    D_8009D1F8.unk_0C->trans.vx = x;
    D_8009D270.unk_0C->trans.vx = x;
    D_8009D2E8.unk_0C->trans.vx = x;
    D_8009D37C.unk_0C->trans.vx = x;
    D_8009D43C.unk_0C->trans.vx = x;
    D_8009D50C.unk_0C->trans.vx = x;
    D_8009D5CC.unk_0C->trans.vx = x;
}
