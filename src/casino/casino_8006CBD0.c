#include "types.h"
#include "casino.h"

void func_8006CBD0(CasinoGroup *arg0, short arg1, short arg2, short arg3, short arg4, int arg5,
                   int arg6, int arg7, int arg8, int arg9, int arg10) {
    CasinoGroupMove move = {
        {arg2, arg3, arg4, 0}, {arg5, arg6, arg7, 0}, {arg8, arg9, arg10, 0}, arg0, arg1};

    func_8006CC94(move);
}
