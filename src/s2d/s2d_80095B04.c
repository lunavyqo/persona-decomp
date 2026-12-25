#include "types.h"
#include "s2d.h"

short func_80095B04(void) {
    S2dShort4 local;

    local = D_80066664;
    return local.values[D_800B2B1C];
}

void func_80095B50(void) {
    int sum;
    int index;
    int value;
    int *entry;

    sum = 0;
    index = 0;
    value = D_800B3B18;
    entry = D_8006666C;
    while (index < 5) {
        sum += *entry;
        if ((value & 0xFF) < sum) {
            break;
        }
        index++;
        entry++;
    }
    D_800B3B1C = (4 >> index) & 1;
    D_800B3B1D = (0x11 >> index) & 1;
    D_800B3B18 = value + 1;
}
