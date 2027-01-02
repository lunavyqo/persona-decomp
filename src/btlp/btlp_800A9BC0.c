#include "types.h"
#include "btlp.h"

void func_800A9BC0(void) {
    int i;

    func_800A9CA8();
    for (i = 0; i < 6; i++) {
        func_800C5DD0(D_800F6F1C[i], D_800D242C[i] * 2);
        func_800C5D20(D_800F6F1C[i], 3);
    }
}

void func_800A9C30(void) {
    int i;

    for (i = 0; i < 6; i++) {
        func_800C5DD0(D_800F6F1C[i], 0);
        func_800C5E38(D_800F6F1C[i], 1);
        func_800C5E08(D_800F6F1C[i], 0x80);
        func_800C5D20(D_800F6F1C[i], 4);
    }
}
