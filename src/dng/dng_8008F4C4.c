#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

int func_8008F3F0(int arg0, short arg1) {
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
    func_800940A4();
    func_80094080();
    i = 0;
    count = 0;
    src = D_801F267C;
    dst = D_800EAE4C;
    lo = D_8009C8E8[arg1].lo;
    hi = D_8009C8E8[arg1].hi;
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

void func_8008F4C4(short index, u_short *dst) {
    u_short *table;
    u_short *entry;

    func_80078A44(dst, 0, 12, 1, 40);
    table = D_800EAE4C;
    entry = &table[index];
    if ((*entry & 0x1FF) != 0 && (*entry >> 9) != 0) {
        func_80095118(*entry & 0x1FF, dst, 0, 0);
        func_80078A04(D_800A1B68, dst + 11, 0xC0, func_8007764C(*entry >> 9, D_800A1B68, 2));
    }
}
