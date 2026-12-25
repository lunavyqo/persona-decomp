#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80094C50(short arg0, u_short *arg1) {
    u_short *table;
    u_short *entry;
    u_short bits;

    func_80069310(arg1, 0, 12, 1, 0x28);
    table = D_800EAE4C;
    entry = &table[arg0];
    bits = *entry;
    if ((bits & 0x1FF) != 0 && (bits >> 9) != 0) {
        func_800911CC(bits & 0x1FF, arg1, 0, 0);
        func_800692D0(D_800BDA78, arg1 + 11, 0xC0, func_80067C64(*entry >> 9, D_800BDA78, 2));
    }
}
