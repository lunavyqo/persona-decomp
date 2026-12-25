#include "types.h"
#include "dng.h"

void func_8006FB08(void) {
    RECT rect;
    int i;

    rect.x = 0x140;
    rect.y = 0x48;
    rect.w = 2;
    rect.h = 0x10;
    for (i = 0; i < 20; i++) {
        func_80071680(D_800A142C[i]);
        func_8002D2E4(&rect, D_800A1EE4->unk_6E97C);
        func_8002D0BC(0);
        rect.x += 2;
    }
}
