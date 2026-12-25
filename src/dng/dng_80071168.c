#include "types.h"
#include "name.h"
#include "slus.h"
#include "dng.h"

void func_80071068(SVECTOR *arg0, DngObject *arg1) {
    MATRIX mat;
    SVECTOR rot;

    mat = D_8005FD94;
    mat.t[0] = arg1->coord.t[0];
    mat.t[1] = arg1->coord.t[1];
    mat.t[2] = arg1->coord.t[2];
    rot = *arg0;
    func_8002A9A8(&rot, &mat);
    arg1->coord = mat;
    arg1->unk_00 = 0;
}

u_long *func_80071168(u_long *arg0) {
    arg0 += 1;
    func_8003404C(arg0);
    return arg0 + 2;
}

void func_80071198(u_long *image, int arg1) {
    RECT rect;
    ImageInfo info;

    func_80034C50(image + 1, &info);
    rect.x = info.x;
    rect.y = info.y;
    rect.w = info.w;
    rect.h = info.h;
    func_8002D2E4(&rect, info.pixels);
    if (arg1 == 0) {
        if (((info.flags >> 3) & 1) != 0) {
            rect.x = info.clut_x;
            rect.y = info.clut_y;
            rect.w = info.clut_w;
            rect.h = info.clut_h;
            func_8002D2E4(&rect, info.clut);
        }
    }
}

void func_8007123C(u_long *arg0, short arg1, short arg2) {
    RECT rect;
    u_long packed;

    arg0 += 3;
    rect.x = arg1;
    rect.y = arg2;
    packed = *arg0;
    arg0 += 1;
    if (arg1 < 0) {
        rect.x = packed;
    }
    if (arg2 < 0) {
        rect.y = packed >> 16;
    }
    packed = *arg0;
    arg0 += 1;
    rect.w = packed;
    rect.h = packed >> 16;
    func_8002D2E4(&rect, arg0);
}
