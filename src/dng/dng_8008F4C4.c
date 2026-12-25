#include "types.h"
#include "ram.h"
#include "dng.h"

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
