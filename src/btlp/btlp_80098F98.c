#include "types.h"
#include "btlp.h"

int func_80098F98(u_char *arg0) {
    return D_800D0778[arg0[0x3E]];
}

void func_80098FB0(int arg0) {
    D_800F7164[arg0 / 32] |= 1 << (arg0 % 32);
}
