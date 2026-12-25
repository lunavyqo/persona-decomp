#include "types.h"
#include "s2d.h"

void func_800691C8(RECT *rect, void *data) {
    int index;

    index = D_800BA7E0;
    D_800BA834[index].data = data;
    D_800BA834[index].rect.x = rect->x;
    D_800BA834[index].rect.y = rect->y;
    D_800BA834[index].rect.w = rect->w;
    D_800BA834[index].rect.h = rect->h;
    D_800BA7E0 = index + 1;
}

void func_80069240(void) {
    while (D_800BA7E0 != 0) {
        D_800BA7E0--;
        func_8002D2E4(&D_800BA834[D_800BA7E0].rect, D_800BA834[D_800BA7E0].data);
        func_8002D0BC(0);
    }
}

void func_800692C8(void) {
}

void func_800692D0(void) {
}

void func_800692D8(void) {
}

void func_800692E0(u_long *image) {
    RECT rect;
    ImageInfo info;

    func_80034C50(image + 1, &info);
    rect.x = info.x;
    rect.y = info.y;
    rect.w = info.w;
    rect.h = info.h;
    func_800691C8(&rect, info.pixels);
    if (((info.flags >> 3) & 1) != 0) {
        rect.x = info.clut_x;
        rect.y = info.clut_y;
        rect.w = info.clut_w;
        rect.h = info.clut_h;
        func_800691C8(&rect, info.clut);
    }
}
