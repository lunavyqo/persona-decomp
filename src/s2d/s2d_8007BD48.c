#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_8007BCB4(short arg0, u_short *arg1, u_short arg2) {
    func_80068B08(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_80068A20(D_8004B6B4[arg0].unk_08, arg1, arg2, 10);
    }
}

void func_8007BD48(short arg0, u_short *arg1, u_short arg2) {
    func_80068B08(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_80068A20(D_80041C60[arg0].unk_00, arg1, arg2, 10);
    }
}

void func_8007BDD4(short arg0, u_short *arg1, u_short arg2, short arg3) {
    func_80068B08(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_80068A20(D_80048204[arg0].unk_00.unk_00, arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_80068A20(D_8009F384, arg1 + 1, 0xD7, 8);
    }
}
