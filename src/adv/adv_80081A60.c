#include "types.h"
#include "adv.h"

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
