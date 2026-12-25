#include "types.h"
#include "s2d.h"

void func_80072580(void) {
    switch (D_8009E66E) {
    case 0:
        func_80072618();
        D_8009E66E++;
        break;
    case 1:
        func_8007279C();
        break;
    case 2:
        func_800730AC();
        break;
    }
}
