#include "types.h"
#include "casino.h"

int func_8006D9D8(CasinoUnk18 *arg0) {
    short index;
    int flag;

    index = D_800AC508.count;
    D_800AC508.entries[index] = arg0;
    D_800AC508.unk_20[index] = arg0->unk_14 + arg0->unk_12 * arg0->unk_14;
    D_800AC508.unk_30[index] = 0;
    D_800AC508.count++;
    flag = 1;
    arg0->unk_10 = flag;
    return flag;
}
