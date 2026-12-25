#include "types.h"
#include "btlp.h"

void func_8007EC64(void) {
    while (func_8007E2B0() != 0) {
        func_80081CFC();
    }
    func_8007B7B4(5);
}

void func_8007ECA4(void) {
    int i;

    i = 5;
    while (func_8007BAA0() == 0) {
        func_80081CFC();
    }
    func_80083090(1, 1);
    while (--i != -1) {
        func_80081CFC();
    }
}
