#include "types.h"
#include "s2d.h"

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
