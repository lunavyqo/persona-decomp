#include "types.h"
#include "slus.h"
#include "dng.h"

void func_800803F0(u_char *arg0) {
    int row;

    func_80094568(D_8009B908, 10);
    func_80094568(D_8009B960, 10);
    row = arg0[0x25];
    row -= 1;
    func_800946E4(D_8009B908, D_8009BCF4[row], 0, 10);
    func_800946E4(D_8009B960, D_8004B6B4[arg0[0x18]].unk_08, 0, 10);
}
