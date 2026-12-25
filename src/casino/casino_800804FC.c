#include "types.h"
#include "casino.h"

void func_800804FC(u_char **arg0, short arg1, short arg2) {
    func_8006C1C0(arg0[1], -(arg1 * 8), 0, 0, 0, arg2);
    func_8006C1C0(arg0[3], arg1 * 8, 0, 0, 0, arg2);
    func_8006C1C0(arg0[5], -(arg1 * 8), 0, arg1 * 16, 0, arg2);
}
