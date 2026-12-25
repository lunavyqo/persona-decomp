#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8007BE90(void) {
    func_8007B0A0(D_8010E180 + 1, 0x26, 8, 0x28);
    func_80068B64(D_8009EA68, D_8010E180, 0x28);
    func_8007D140();
    func_8007D04C();
    func_8007C268(0, 0);
    func_8007C268(1, 0);
    func_8007C268(2, 0);
    func_8007C268(3, 0);
    func_8007C268(4, 0);
}
