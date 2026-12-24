#include "types.h"
#include "adv.h"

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
