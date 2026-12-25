#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80076108(u_short arg0) {
    if (D_800A1164 >= 30) {
        func_8007628C();
    }
    func_80071680(arg0);
    func_80076504(D_80130000 + D_800A1B88[3], D_800A1BE8, D_800A1164, D_800A13E8, 1);
    D_800A10D8.x = D_800A1164 * 2 + 0x140;
    D_800A10DA = (D_800A13E8 % 3) * 0x10 + 0x18;
    func_8002D2E4(&D_800A10D8, D_800A1EE4->unk_6E97C);
    D_800A1164++;
}

void func_80076210(void) {
    RECT rect;

    rect.x = 0x140;
    rect.y = 0x18;
    rect.w = 0x3C;
    rect.h = 0x30;
    func_8002D250(&rect, 0, 0, 0);
    func_80076504(D_80130000 + D_800A1B88[3], D_800A1BE8, 0, 0, 0x2D);
}

void func_8007628C(void) {
    int i;

    D_800A1164 = 0;
    D_800A13E8++;
    if (D_800A13E8 >= 3) {
        for (i = 0; i < 4; i++) {
            D_800A1EE4->unk_3640A -= 4;
            func_8006706C();
        }
        func_800763B4(D_800A13E8 % 3);
        D_800A1EE4->unk_3640A += 0x10;
        D_800A1EE4->unk_36412 += 0x10;
    }
    func_80076504(D_80130000 + D_800A1B88[3], D_800A1BE8, 0, D_800A13E8, 0xF);
}
