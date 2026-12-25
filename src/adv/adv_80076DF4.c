#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80076DF4(short arg0) {
    switch (arg0) {
    case 0:
        func_80069228(D_800B2F0C, D_800EF71C, 0x1AE, 11);
        func_80069228(D_800B2F18, D_800EF736, 0x1AE, 11);
        break;
    case 1:
        func_80069228(D_800B2F24, D_800EF71C, 0x1AE, 11);
        func_80069228(D_800B2F30, D_800EF736, 0x1AE, 11);
        break;
    }
}
