#include "types.h"
#include "ram.h"
#include "casino.h"

int func_80067F1C(short arg0) {
    int id;
    u_short *entry;
    int index;
    int first_high;
    int first_low;
    u_char high_count;
    u_char low_count;
    u_short value;
    int low;
    int high;

    /* Fixed non-linked 0x801F267C halfword table (see include/ram.h). */
    first_high = 0;
    first_low = 0;
    high_count = 0;
    low_count = 0;
    index = 0;
    id = arg0;
    entry = D_801F267C;
    for (; index < 383; index++) {
        value = *entry;
        high = value >> 9;
        low = value & 0x1FF;
        if (low == id) {
            return (u_short)index;
        }
        if (low == 0) {
            if (low_count == 0) {
                first_low = index;
                low_count++;
            }
        }
        if (high == 0) {
            if (high_count == 0) {
                first_high = index;
                high_count++;
            }
        }
        entry++;
    }
    if (high_count != 0) {
        return (u_short)first_high;
    }
    if (low_count != 0) {
        return (u_short)first_low;
    }
    return 0xFFFF;
}

void func_80067FC4(void) {
    u_long prev;
    u_long cur;

    prev = D_800B5A50;
    cur = func_80025600(1);
    D_800B5A50 = cur;
    D_800B175C = (cur & prev) ^ cur;
}
