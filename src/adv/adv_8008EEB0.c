#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008EEB0(void *arg0) {
    func_8008EF0C(arg0, 0);
    func_8008EF0C(arg0, 1);
    func_8008EF0C(arg0, 2);
    func_8008EF0C(arg0, 3);
    func_8008EF0C(arg0, 4);
}

void func_8008EF0C(RamUnk1DAC *arg0, int arg1) {
    AdvPair8 *entry;
    u_char idx;
    int value;
    int i;

    idx = arg1;
    entry = D_800BA88C[idx];
    func_8009061C(entry, 25);
    switch (idx) {
    case 0:
        value = arg0->unk_23[3];
        break;
    case 1:
        value = arg0->unk_23[4];
        break;
    case 2:
        value = arg0->unk_23[5];
        break;
    case 3:
        value = arg0->unk_23[6];
        break;
    case 4:
        value = arg0->unk_23[7];
        break;
    }
    if (value >= 100) {
        value = 99;
    }
    for (i = 0; i < value / 4; i++) {
        entry->unk_00 = 0;
        entry->unk_01 = 0x84;
        entry++;
    }
    if ((value & 3) != 0) {
        entry->unk_00 = (value - (value / 4) * 4) << 3;
        entry->unk_01 = 0x84;
    }
}
