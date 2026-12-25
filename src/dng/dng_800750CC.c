#include "types.h"
#include "dng.h"

void func_800750CC(int arg0, int arg1) {
    int i;

    for (i = 0; i < arg0; i++) {
        D_800A1B7C->unk_1584 += arg1;
        func_8006706C();
    }
}
