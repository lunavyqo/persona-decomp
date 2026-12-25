#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009093C(void) {
    u_int state;

    if (D_800A9D0C[*D_801F15D4].unk_00 == 0) {
        func_80098CD0(&D_800B3B24);
    }
    func_800927F8();
    state = D_800A61C4;
    if (state < 5) {
        switch (state) {
        case 0:
        case 1:
            func_8008E55C();
            break;
        case 2:
            func_8008D414();
            break;
        case 3:
            func_8008D6D4();
            break;
        case 4:
            func_8008D9E8();
            break;
        }
    }
    func_8008C54C();
    func_8008D138();
    func_80090344(1);
    func_80094D10();
}
