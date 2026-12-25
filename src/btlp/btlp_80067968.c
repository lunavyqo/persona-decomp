#include "types.h"
#include "btlp.h"
#include "ram.h"

void func_80067874(int arg0) {
    int i;

    for (i = 0; i < 4; i++) {
        if ((u_char)D_800C7998[i] != 0) {
            switch ((u_char)D_800C7998[i]) {
            case 1:
                func_800676E0(i);
                break;
            case 2:
                if (func_800677A0(i) == 0) {
                    D_800C7998[i] = 0;
                }
                break;
            default:
                D_800C7998[i] = 0;
                break;
            }
            if (D_80178010[i].unk_0E & 0x8000) {
                func_80067864(i);
                func_8006786C(i, arg0);
            }
        }
    }
    D_800C7994 ^= 1;
}

void func_80067968(void) {
}

void func_80067970(BtlpUvQuad *arg0, int arg1, int arg2, int arg3, int arg4) {
    int dx;
    int dy;

    dx = arg0->x1 - arg0->x0;
    dy = arg0->y1 - arg0->y0;
    if (dx < 0) {
        arg1--;
        if (arg1 < 0) {
            arg1 = 0;
            arg3--;
        }
    }
    if (dy < 0) {
        arg2--;
        if (arg2 < 0) {
            arg2 = 0;
            arg4--;
        }
    }
    if (arg1 + arg3 >= 0x100) {
        arg3--;
    }
    if (arg2 + arg4 >= 0x100) {
        arg4--;
    }
    arg0->u0 = arg1;
    arg0->v0 = arg2;
    arg0->u1 = arg1 + arg3;
    arg0->v1 = arg2;
    arg0->u2 = arg1;
    arg0->v2 = arg2 + arg4;
    arg0->u3 = arg1 + arg3;
    arg0->v3 = arg2 + arg4;
}
