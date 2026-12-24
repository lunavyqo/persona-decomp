#include "types.h"
#include "casino.h"

int func_8006DC58(CasinoUnk14 *arg0) {
    short index;
    int flag;

    index = D_800A9C10.count;
    D_800A9C10.entries[index] = arg0;
    D_800A9C10.unk_20[index] = arg0->unk_04 + arg0->unk_04 * arg0->unk_10;
    D_800A9C10.unk_30[index] = 0;
    D_800A9C10.count++;
    flag = 1;
    arg0->unk_0E = flag;
    return flag;
}
