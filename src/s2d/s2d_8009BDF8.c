#include "types.h"
#include "s2d.h"

void func_8009BCDC(S2dUnk1C4 *arg0, int arg1, int arg2, int arg3) {
    RECT clip;
    RECT window;
    int x;

    x = arg2 - 0x100;
    clip.x = x;
    clip.y = arg3 + (arg0->unk_1BA + arg0->unk_1BE);
    clip.w = 0x200;
    clip.h = arg0->unk_1C2 * 16;
    func_8002DDC4(&arg0->unk_1F4[arg1 + 2], &clip);
    window.x = x;
    window.y = arg3 - 0x78;
    window.w = 0x200;
    window.h = 0xF0;
    func_8002DDC4(&arg0->unk_1F4[arg1], &window);
}

void func_8009BD98(S2dUnk1C4 *arg0) {
    if (arg0->unk_12 == arg0->unk_1C0 * arg0->unk_1C2) {
        func_8009C88C();
        arg0->unk_02 = (arg0->unk_02 & 0xFFEF) | 0x64;
    }
}

u_char *func_8009BDF8(u_char *arg0, u_short *arg1) {
    u_char byte_val;
    u_short value;

    byte_val = *arg0;
    if (byte_val < 0x80) {
        value = byte_val;
    } else {
        arg0++;
        value = ((byte_val & 0x7F) << 8) | *arg0;
    }
    *arg1 = value;
    return arg0;
}
