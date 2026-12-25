#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8007773C(void *arg0, short arg1) {
    D_800E1E58 = arg0;
    D_8009CE94 = 8;
    D_8009CE95 = 16;
    D_8009CE96 = 30;
    D_8009CE98 = 4;
    D_8009CE9C = D_800E224C;
    D_8009CEA0 = D_800A1808;
    D_8009CF50 = 0;
    D_8009CF52 = 0;
    D_800E1E56 = 0;
    D_800E1E4C = 0;
    D_800E1E50 = 0;
    D_800E1E52 = 0;
    D_800E1E54 = arg1;
    func_80077804(0);
    func_80077804(1);
    func_80077804(2);
    func_80077804(3);
}

void func_80077804(u_short arg0) {
    int i;
    int base;

    /* `for (i = 0; i < 30; i++) D_800A1808[arg0][i] = 0` strength-reduces
     * to a backward store. Initializing i before the row offset keeps the
     * forward index loop. */
    i = 0;
    base = arg0 * 30;
    for (; i < 30; i++) {
        D_800A1808[base + i] = 0;
    }
}
