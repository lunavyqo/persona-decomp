#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_80080184(short arg0, short arg1) {
    int limit;
    int i;
    int best;
    u_short entry;

    limit = func_8007FA6C(D_801F1C00[arg0].unk_0A - 1, arg1);
    i = 0;
    best = 0;
    if (limit >= 0) {
        do {
            entry = D_8010AE4C[i];
            if ((entry & 0x1FF) != 0) {
                if (D_800448CC[D_8010AE4C[best] & 0x1FF][0xE] < D_800448CC[entry & 0x1FF][0xE]) {
                    best = i;
                }
            }
            i++;
        } while (i <= limit);
    }
    return D_8010AE4C[best] & 0x1FF;
}
