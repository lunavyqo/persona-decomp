#include "types.h"
#include "slus.h"
#include "dng.h"

void func_8006E670(void) {
    RECT rect;

    func_8002CC20(1);
    func_80033198(0x140, 0xF0, 4, 0, 0);
    func_80033F34(0, 0, 0, 0xF0);
    func_80033FD4();
    rect.x = 0;
    rect.y = 0;
    rect.w = 0x140;
    rect.h = 0x1E0;
    func_8002D250(&rect, 0, 0, 0);
    func_8002D0BC(0);
    func_8002B914(0x3C0, 0x100);
    func_8002B8D4(func_8002B9B8(-0x98, 0, 0, 0, 2, 0x384));
    func_8002D0BC(0);
}
