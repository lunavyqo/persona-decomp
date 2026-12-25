#include "types.h"
#include "adv.h"

void func_8008C024(int arg0, int arg1) {
    D_800BD090 = D_800BD040;
    D_800BD094 = D_800BD044;
    D_800BD098 = D_800BD048;
    D_800B9948 = arg1;
    D_800BD0EA[0] = D_800BD0E2 + 0x800;
    D_800BD0E8 = D_800BD0E0;
    D_800BD0EC = -D_800BD0E4;
}
