#include "types.h"
#include "dng.h"

void func_8006A5C8(int arg0) {
    int id;
    int i;
    int step;
    int saved;
    DngState *base;

    id = arg0;
    func_8006BBA0();
    i = 0;
    step = id * 96;
    base = D_800A1B7C;
    saved = base->unk_15AC;
    do {
        D_800A1B7C->unk_15AC += step;
        func_8006A694(id);
        func_8006706C();
        i++;
    } while (i < 9);
    D_800A1B7C->unk_15AC = (saved + (id << 10)) & 0xFFF;
    func_8006A694(id);
    base = D_800A1B7C;
    base->unk_15A7 = (base->unk_15A7 - id) & 3;
}
