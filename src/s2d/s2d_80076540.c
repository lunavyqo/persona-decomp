#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80076540(void) {
    if ((u_char)func_800847E0(1) != 0 || D_800BA178 != 0) {
        func_80068B08(D_8010E590, 0, 0x28, 6, 0x28);
        func_80067324(1, 1);
        D_8009E66E--;
    }
}
