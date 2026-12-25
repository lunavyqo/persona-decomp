#include "types.h"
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
