#include "types.h"
#include "open.h"

void func_8008297C(int index) {
    func_80097D2C(D_800B41A0[index], 0, 1);
}

void func_800829E0(u_long *tim, int skip_palette) {
    OpenRect rect;
    OpenTimImage image;

    func_8008F38C(tim + 1, &image);
    rect.x = image.pixels.x;
    rect.y = image.pixels.y;
    rect.w = image.pixels.w;
    rect.h = image.pixels.h;
    func_8008BD94(&rect, image.pixel_data);
    if (skip_palette == 0 && ((image.mode >> 3) & 1)) {
        rect.x = image.palette.x;
        rect.y = image.palette.y;
        rect.w = image.palette.w;
        rect.h = image.palette.h;
        func_8008BD94(&rect, image.palette_data);
    }
}

void func_80082AD8(u_short index, u_short width, u_short height, u_short tpage, u_short u,
                   u_short v, u_short cx, u_short cy) {
    D_801120A4[index].attribute = 0x1000000;
    D_801120A4[index].w = width;
    D_801120A4[index].h = height;
    D_801120A4[index].mx = width / 2;
    D_801120A4[index].my = height / 2;
    D_801120A4[index].tpage = tpage;
    D_801120A4[index].u = u;
    D_801120A4[index].v = v;
    D_801120A4[index].cx = cx;
    D_801120A4[index].cy = cy;
    D_801120A4[index].r = 0x80;
    D_801120A4[index].g = 0x80;
    D_801120A4[index].b = 0x80;
    D_801120A4[index].angle = 0;
    D_801120A4[index].scale_x = 0x1000;
    D_801120A4[index].scale_y = 0x1000;
}
