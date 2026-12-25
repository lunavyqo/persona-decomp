#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80096848(int arg0) {
    u_short *entry;
    int i;
    int found;
    u_short bits;

    /* Fixed non-linked 0x801F267C table; 0x17F entries, lui+ori, not a reloc. */
    i = 0;
    found = 0;
    entry = D_801F267C;
    for (; i < 0x17F; i++) {
        bits = *entry;
        if ((bits & 0x1FF) == arg0) {
            if ((bits >> 9) < 0x63) {
                *entry = bits + 0x200;
                found = 1;
                break;
            }
            return;
        }
        entry++;
    }
    if (found == 0) {
        i = 0;
        arg0 |= 0x200;
        entry = D_801F267C;
        for (; i < 0x17F; i++) {
            bits = *entry;
            if ((bits & 0x1FF) == 0 || (bits >> 9) == 0) {
                *entry = arg0;
                break;
            }
            entry++;
        }
    }
}

int func_800968E8(int arg0) {
    u_short *entry;
    u_int bits;
    int count;
    u_int id;

    /* Fixed non-linked 0x801F267C table; bound 0x801F2979 is lui+ori, not a reloc. */
    entry = D_801F267C;
    do {
        bits = *entry;
        count = bits >> 9;
        id = bits & 0x1FF;
        if (arg0 == id) {
            if (count > 0) {
                count -= 1;
                *entry = arg0 | (count << 9);
                return 1;
            }
        }
        entry += 1;
    } while (entry <= D_801F2979);
    return 0;
}
