#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_8007BD48(short arg0, u_short *arg1, u_short arg2) {
    func_80068B08(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_80068A20(D_80041C60[arg0].unk_00, arg1, arg2, 10);
    }
}
