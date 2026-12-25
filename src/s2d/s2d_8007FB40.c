#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_8007FA6C(int arg0, short arg1) {
    int mask;
    int i;
    int count;
    u_short *src;
    u_short *dst;
    short lo;
    short hi;
    u_short value;
    int id;
    /* Retail frame is 8 bytes larger than the saved registers and outgoing area. */
    u_char unused[8];

    mask = 1 << arg0;
    func_80084720();
    func_800846FC();
    i = 0;
    count = 0;
    src = D_801F267C;
    dst = D_8010AE4C;
    lo = D_8009F498[arg1].lo;
    hi = D_8009F498[arg1].hi;
    for (; i < 383; i++, src++) {
        value = *src;
        id = value & 0x1FF;
        if (id != 0 && id >= lo && hi >= id && (D_800448C8[id].flags & mask) != 0) {
            *dst = value;
            dst++;
            count++;
        }
    }
    return count;
}

void func_8007FB40(short arg0, u_short *arg1) {
    u_short *table;
    u_short value;
    int digits;

    func_80068B08(arg1, 0, 12, 1, 40);
    table = D_8010AE4C;
    value = table[arg0];
    if ((value & 0x1FF) != 0 && (value >> 9) != 0) {
        func_80085794(value & 0x1FF, arg1, 0, 0);
        digits = func_800676FC(table[arg0] >> 9, D_800BAEAC, 2);
        func_80068AC8(D_800BAEAC, arg1 + 11, 0xC0, (u_short)digits);
    }
}
