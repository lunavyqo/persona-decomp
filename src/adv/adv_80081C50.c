#include "types.h"
#include "adv.h"

u_char func_80081AF8(u_char arg0, u_char arg1, int arg2, u_char arg3) {
    AdvCellMap *map;
    u_char i;

    map = D_800BD2E8;
    i = 0;
    if (*map->unk_10 != 0) {
        do {
            if (arg0 == map->unk_14[i].unk_00 && arg1 == map->unk_14[i].unk_01 &&
                (arg2 & map->unk_14[i].unk_02) != 0 && map->unk_14[i].unk_03 == arg3) {
                return i;
            }
            i++;
            map = D_800BD2E8;
        } while (i < *map->unk_10);
    }
    return 0xFF;
}

u_char func_80081BB0(u_char arg0) {
    if ((u_char)func_80083708(D_800BD2E8->unk_0C[arg0].unk_04) != 0) {
        return D_800BD2E8->unk_0C[arg0].unk_06 & 1;
    } else {
        return D_800BD2E8->unk_0C[arg0].unk_06 & 2;
    }
}

u_char func_80081C50(AdvUnk1C *arg0) {
    AdvCellMap *map;
    u_char count;
    u_char index;
    int key;
    AdvUnk0E *entry;

    map = D_800BD2E8;
    count = *map->unk_18;
    index = 0;
    if (count != 0) {
        key = arg0->unk_1C;
        entry = map->unk_1C;
        do {
            if (key == entry[index].unk_00) {
                return index;
            }
            index++;
        } while (index < count);
    }
    return 0xFF;
}
