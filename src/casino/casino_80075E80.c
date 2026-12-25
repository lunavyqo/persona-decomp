#include "types.h"
#include "casino.h"

void func_80075E80(void) {
    if (D_800AAC78 != 0) {
        return;
    }
    D_800B21AC = 0;
    D_800B21B0 = D_800B0CD4 * 2;
    if ((u_int)D_800B21B0 > 999999) {
        D_800B21B0 = 1000000;
    }
    D_800A998C = 0;
    func_80078C4C();
    func_8006C1C0(D_80097B00, 0, 0x10, 0, 0, 1);
    func_8006C1C0(D_80097BCC, 0, 8, 0, 0, 1);
    func_80069FD8(D_80097C44, 0);
    func_80069FD8(D_80097CDC, 0);
    D_800AAC78 = -1;
    D_800A9CF4 = 0x12;
}

void func_80075F70(void) {
    if (D_800A998C == 0) {
        func_80077188();
    } else {
        func_80077394();
    }
    D_800978C8.unk_0C->rot.vy = -0x800;
    D_800978C8.unk_0C->trans.vx = 0x31;
    D_800978C8.unk_0C->trans.vy = 0x50;
    D_80097824.unk_0C->rot.vy = -0x800;
    D_80097824.unk_0C->trans.vx = 0x31;
    D_80097824.unk_0C->trans.vy = 0x50;
    D_80096D54.unk_0C->rot.vy = 0;
    D_80096D54.unk_0C->rot.vx = 0x800;
    D_80096D54.unk_0C->trans.vx = 0;
    D_80096D54.unk_0C->trans.vy = 0x60;
    D_800B2208 = 0xFF;
    D_80097A68.unk_0C->rot.vy = -0x800;
    D_800A9CF4 = 0x34;
    D_80097A68.unk_0C->trans.vx = 0x31;
    D_800AAC78 = -1;
    D_80097A68.unk_0C->trans.vy = 0x50;
}
