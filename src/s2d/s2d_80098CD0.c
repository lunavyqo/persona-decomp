#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_80098CD0(S2dTmd *arg0) {
    S2dTmdPrimitive *prim;
    CVECTOR *palette;
    CVECTOR *color;
    CVECTOR *dst;
    u_short *index;
    int value;
    int code;
    int i;
    int j;

    prim = (S2dTmdPrimitive *)arg0->obj[0].prim_top.ptr;
    palette = D_800B732C;
    value = func_8002926C((D_800BA278 * 163) & 0xFFF);
    palette[0].r = (((value + 0x1000) / 2) * 191) >> 12;
    palette[0].g = 0x17;
    value = func_8002926C((D_800BA278 * 37) & 0xFFF);
    palette[0].b = (((value + 0x1000) / 2) * 191) >> 12;
    value = func_80029338((D_800BA278 * 273) & 0xFFF);
    palette[1].r = (((value + 0x1000) / 2) * 191) >> 12;
    value = func_80029338((D_800BA278 * 51) & 0xFFF);
    palette[1].g = (((value + 0x1000) / 2) * 191) >> 12;
    palette[1].b = 0x22;

    i = 0;
    code = 0x39;
    color = prim->colors;
    do {
        j = 0;
        dst = color;
        index = prim->indices;
        do {
            *dst++ = palette[(*index++ & 2) >> 1];
            j++;
        } while (j < 4);
        color->cd = code;
        color += 7;
        i++;
        prim++;
    } while (i < 7);
}
