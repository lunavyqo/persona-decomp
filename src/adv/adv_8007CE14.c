#include "types.h"
#include "slus.h"
#include "adv.h"

void func_8007CE14(short arg0, u_short *arg1, u_short arg2) {
    func_80069310(arg1, 0, 10, 1, 0x28);
    if (arg0 != 0) {
        func_80069228(D_80041C60[arg0].unk_00, arg1, arg2, 10);
    }
}
