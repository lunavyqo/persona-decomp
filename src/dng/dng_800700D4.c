#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_80070000(int arg0, int arg1) {
    u_char *dest;
    u_char id;

    dest = D_80130000 + 8 + *D_800A1B84 + (arg1 % 11) * 22 + (arg0 % 11) * 2;
    id = D_800A1140[arg1][arg0];
    *(u_short *)dest = D_800A1138[id].unk_00[8];
}

void func_800700D4(void) {
    int i;
    short neg;

    func_8001CE48();
    func_8001BFD8();
    func_8001BF88();
    /* extra short. `D_801F537C[i] = -1` swaps the -1 and the 31 init
     * (addiu/ori, 19/21). Assigning -1 first matches CC1PSX -O2. Table is the
     * fixed non-linked 0x801F537C buffer (see include/ram.h). */
    neg = -1;
    for (i = 31; i >= 0; i--) {
        D_801F537C[i] = neg;
    }
}
