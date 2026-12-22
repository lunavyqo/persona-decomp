#include "types.h"
#include "s2d.h"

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
