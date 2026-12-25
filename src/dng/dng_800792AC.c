#include "types.h"
#include "name.h"
#include "dng.h"

void func_800792AC(u_long *image, u_short x, u_short y, u_short clut_x, u_short clut_y) {
    RECT rect;
    ImageInfo info;

    func_80034C50(image + 1, &info);
    rect.x = x;
    rect.y = y;
    rect.w = info.w;
    rect.h = info.h;
    func_80079104(&rect, info.pixels);
    if (((info.flags >> 3) & 1) != 0) {
        rect.x = clut_x;
        rect.y = clut_y;
        rect.w = info.clut_w;
        rect.h = info.clut_h;
        func_80079104(&rect, info.clut);
    }
}
