#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80086F68(u_char arg0, u_char arg1, short arg2, short arg3) {
    func_8001DF4C(D_801F537C[arg0], arg1, arg2);
    while (arg3 != 0) {
        func_800878E4();
        arg3--;
    }
}
