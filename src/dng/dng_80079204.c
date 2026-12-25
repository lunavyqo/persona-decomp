#include "types.h"
#include "dng.h"

void func_80079204(void) {
}

void func_8007920C(void) {
}

void func_80079214(void) {
}

void func_8007921C(u_long *image) {
    RECT rect;
    ImageInfo info;

    func_80034C50(image + 1, &info);
    rect.x = info.x;
    rect.y = info.y;
    rect.w = info.w;
    rect.h = info.h;
    func_80079104(&rect, info.pixels);
    if (((info.flags >> 3) & 1) != 0) {
        rect.x = info.clut_x;
        rect.y = info.clut_y;
        rect.w = info.clut_w;
        rect.h = info.clut_h;
        func_80079104(&rect, info.clut);
    }
}
