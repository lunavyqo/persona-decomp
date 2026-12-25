#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800819D0(u_char arg0, u_char arg1) {
    AdvCellMap *map;
    u_char i;

    map = D_800BD2E8;
    i = 0;
    if (*map->unk_00 != 0) {
        do {
            if (arg0 == map->unk_04[i].unk_00 && arg1 == map->unk_04[i].unk_01) {
                return i;
            }
            i++;
            map = D_800BD2E8;
        } while (i < *map->unk_00);
    }
    return 0xFF;
}

u_char func_80081A60(u_char arg0, u_char arg1) {
    AdvCellMap *map;
    u_char count;
    u_char index;
    AdvUnk0C *entry;

    map = D_800BD2E8;
    count = *map->unk_08;
    index = 0;
    if (count != 0) {
        do {
            entry = map->unk_0C;
            if (arg0 == entry[index].unk_00 && arg1 == entry[index].unk_01) {
                return index;
            }
            map = D_800BD2E8;
            index++;
        } while (index < *map->unk_08);
    }
    return 0xFF;
}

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

u_char func_80081C50(AdvUnk2C *arg0) {
    AdvCellMap *map;
    u_char count;
    u_char index;
    int key;
    AdvUnk0E *entry;

    map = D_800BD2E8;
    count = *map->unk_18;
    index = 0;
    if (count != 0) {
        key = arg0->unk_1C.key;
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

void func_80081CC4(u_char arg0) {
    AdvCellMap *map;
    u_short pos;
    u_char idx;

    map = D_800BD2E8;
    if (map->unk_1C[arg0].unk_0A == 0xFF) {
        return;
    }
    func_800899B4(map->unk_30);
    func_80084998(D_800BD2E8->unk_1C[arg0].unk_0B, D_800BD2E8->unk_1C[arg0].unk_0C, D_801F19F8);
    D_801F19F8->unk_12 = 0x3BD;
    pos = D_801F19F8->unk_10 + 8;
    D_801F19F8->unk_0C = 0;
    D_801F19F8->unk_10 = pos;
    idx = D_800BD2E8->unk_1C[arg0].unk_0A << 1;
    if (D_800BD2E8->unk_1C[arg0].unk_02 == 1) {
        idx |= 1;
    }
    func_80067418(D_800B7970[idx], 0x32, 0x3BD, D_801F19F8->unk_0E, (short)pos);
}
