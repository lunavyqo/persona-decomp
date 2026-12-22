#include "types.h"
#include "adv.h"

void func_80069844(int arg0, int arg1, short arg2, short arg3, u_short arg4, u_short arg5) {
    D_800BD8B8[arg0].command = (int *)arg1;
    D_800BD8B8[arg0].x = arg2;
    D_800BD8B8[arg0].y = arg3;
    D_800BD8B8[arg0].delay = 0;
    D_800BD8B8[arg0].w = arg4;
    D_800BD8B8[arg0].h = arg5;
}

void func_800698A8(void) {
    RECT rect;
    int *command;
    int i;

    for (i = 0; i < 16; i++) {
        if (D_800BD8B8[i].command == (int *)-1) {
            continue;
        }
        if (D_800BD8B8[i].delay == 0) {
        restart:
            command = D_800BD8B8[i].command;
            if (*command == -3) {
                D_800BD8B8[i].command = command + 1;
                D_800BD8B8[i].command = (int *)command[1];
                goto restart;
            }
            if (*command == -1) {
                D_800BD8B8[i].command = (int *)-1;
            } else {
                D_800BD8B8[i].delay = command[1];
                D_800BD8B8[i].data = (void *)command[0];
                rect.x = D_800BD8B8[i].x;
                rect.y = D_800BD8B8[i].y;
                rect.w = D_800BD8B8[i].w;
                rect.h = D_800BD8B8[i].h;
                func_80069A38(&rect, D_800BD8B8[i].data);
                D_800BD8B8[i].command = command + 2;
            }
        }
        D_800BD8B8[i].delay--;
    }
}

void func_80069A38(RECT *rect, void *data) {
    int index;

    index = D_800BD3D8;
    D_800BD42C[index].data = data;
    D_800BD42C[index].rect.x = rect->x;
    D_800BD42C[index].rect.y = rect->y;
    D_800BD42C[index].rect.w = rect->w;
    D_800BD42C[index].rect.h = rect->h;
    D_800BD3D8 = index + 1;
}

void func_80069AB0(void) {
    while (D_800BD3D8 != 0) {
        D_800BD3D8--;
        func_8002D2E4(&D_800BD42C[D_800BD3D8].rect, D_800BD42C[D_800BD3D8].data);
        func_8002D0BC(0);
    }
}
