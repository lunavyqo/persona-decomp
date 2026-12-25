#include "types.h"
#include "slus.h"
#include "adv.h"

void func_8008C988(void) {
}

void func_8008C990(short arg0, short arg1, short arg2, short arg3) {
    RECT rect = {arg0, arg1, arg2, arg3};

    func_80025650(0);
    func_8002D020(0);
    func_8002D250(&rect, 0, 0, 0);
    func_8002D0BC(0);
    func_80025650(0);
    func_80025650(0);
}
