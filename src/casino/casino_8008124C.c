#include "types.h"
#include "casino.h"

void func_8008124C(int arg0) {
    CasinoGroup *group;

    switch (arg0 & 0xFF) {
    case 0:
        group = D_8009D878;
        break;
    case 1:
        group = D_8009D898;
        break;
    default:
        return;
    }
    func_8006CBD0(group, 0x20, 0, 0, 0, -0x140, 0, 0, 0, 0, 0);
    func_8006CBD0(group + 1, 0x20, 0, 0, 0, 0x140, 0, 0, 0, 0, 0);
}
