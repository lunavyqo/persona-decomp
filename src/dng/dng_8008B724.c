#include "types.h"
#include "slus.h"
#include "dng.h"

void func_8008B724(short arg0, u_short *arg1, short arg2) {
    func_80078A44(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_8007895C(D_8004B6B4[arg0].unk_08, arg1, arg2, 10);
    }
}

void func_8008B7BC(short arg0, u_short *arg1, short arg2) {
    func_80078A44(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_8007895C(D_80041C60[arg0].unk_00, arg1, arg2, 10);
    }
}

void func_8008B84C(short arg0, u_short *arg1, short arg2, short arg3) {
    func_80078A44(arg1, 0, 10, 1, 40);
    if (arg0 != 0) {
        func_8007895C(D_80048204[arg0].unk_00.unk_00, arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_8007895C(D_8009C7D4, arg1 + 1, 0xD7, 8);
    }
}
