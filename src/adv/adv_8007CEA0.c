#include "types.h"
#include "slus.h"
#include "adv.h"

void func_8007CEA0(short arg0, u_short *arg1, u_short arg2, short arg3) {
    func_80069310(arg1, 0, 10, 1, 0x28);
    if (arg0 != 0) {
        func_80069228(D_80048204[arg0].unk_00.unk_00, arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_80069228(D_800B3AE8, arg1 + 1, 0xD7, 8);
    }
}
