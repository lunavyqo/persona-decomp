#include "types.h"
#include "casino.h"

void func_80073950(int arg0, int arg1) {
    if ((short)arg0 < 6) {
        arg0 = 1;
    } else {
        arg0 -= 4;
    }
    D_80096380.unk_14[0] = arg0;
    D_80096380.unk_14[1] = arg0 + 1;
    D_80096380.unk_14[2] = arg0 + 2;
    D_80096380.unk_14[3] = arg0 + 3;
    D_80096380.unk_14[4] = arg0 + 4;
    func_8006A604(&D_80096380);
}
