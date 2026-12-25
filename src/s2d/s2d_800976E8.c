#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800976E8(void) {
    D_800BB1EC = 0;
    D_800BB1B8 = 0;
    D_800A6188 = 0x80;
}

u_short *func_8009770C(void) {
    u_short *entry;
    u_short *field;
    u_int mark;

    entry = D_800A6AE8[*D_801F15D4];
    if (entry[0x1F] == 0xFFFF) {
        return entry;
    }
    mark = 0xFFFF;
    field = &entry[0x1F];
    for (;;) {
        if (func_8009D00C(field) == 0) {
            return entry;
        }
        field += 0x20;
        entry += 0x20;
        if (*field == mark) {
            return entry;
        }
    }
}
