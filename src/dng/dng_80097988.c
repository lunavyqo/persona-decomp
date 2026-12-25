#include "types.h"
#include "dng.h"

void func_800978A0(short arg0) {
    func_80076F30(&D_8009DEC0[((-arg0) & 3) << 4], 0x24, 0x24, 0xA8, 0x3A);
    func_80076F30(&D_8009DEC0[((2 - arg0) & 3) << 4], 0x25, 0x24, 0xA8, 0xDA);
    func_80076F30(&D_8009DEC0[((3 - arg0) & 3) << 4], 0x26, 0x24, 0x28, 0x90);
    func_80076F30(&D_8009DEC0[((1 - arg0) & 3) << 4], 0x27, 0x24, 0x128, 0x90);
}

void func_80097988(short arg0, short arg1, short arg2, short arg3) {
    func_800976FC(0, arg2, arg3, arg0, &D_800A1108, &D_800A110C);
    func_80076F30(&D_8009DF40[((arg0 + arg1) & 3) << 4], 0x28, 0x10, 0, 0);
    func_80077224(0x28, 1);
}
