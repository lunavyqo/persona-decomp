#include "types.h"
#include "s2d.h"

void func_800988D8(u_long *image) {
    RECT rect;
    ImageInfo info;

    func_80034C50(image + 1, &info);
    rect.x = info.x;
    rect.y = info.y;
    rect.w = info.w;
    rect.h = info.h;
    func_8002D2E4(&rect, info.pixels);
    if (((info.flags >> 3) & 1) != 0) {
        rect.x = info.clut_x;
        rect.y = info.clut_y;
        rect.w = info.clut_w;
        rect.h = info.clut_h;
        func_8002D2E4(&rect, info.clut);
    }
}
