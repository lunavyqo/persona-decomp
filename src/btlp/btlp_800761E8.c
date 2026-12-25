#include "types.h"
#include "btlp.h"

void func_800761E8(void) {
    func_80078FA0(D_800EB5E4, 6);
}

void func_80076210(int arg0, int arg1) {
    int i;

    for (i = 0; i < 3; i++) {
        if ((D_800EB374[i].unk_00 >> arg0) & 1) {
            break;
        }
    }
    D_800EB454[i] += arg1;
    D_800EB374[i].unk_04 += arg1;
}
