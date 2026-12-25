#include "types.h"
#include "s2d.h"

int func_80099DE8(u_char *arg0) {
    int len;

    len = 0;
    while (*arg0 != 0xFF) {
        arg0++;
        len++;
    }
    return len;
}

void func_80099E18(void *arg0, short arg1, short arg2, short arg3, short arg4) {
    int index;

    index = D_800A97B8;
    D_800B74D4[index].rect.x = arg1;
    D_800B74D4[index].rect.y = arg2;
    D_800B74D4[index].rect.w = arg3;
    D_800B74D4[index].rect.h = arg4;
    D_800B74D4[index].data = arg0;
    D_800A97B8 = (index + 1) % 64;
}

void func_80099E98(short arg0, short arg1, short arg2, short arg3, u_char arg4, u_char arg5,
                   u_char arg6) {
    int index;

    index = D_800A97BC;
    D_800B77D4[index].unk_08 = arg4;
    D_800B77D4[index].rect.x = arg0;
    D_800B77D4[index].rect.y = arg1;
    D_800B77D4[index].rect.w = arg2;
    D_800B77D4[index].rect.h = arg3;
    D_800B77D4[D_800A97BC].unk_09 = arg5;
    D_800B77D4[D_800A97BC].unk_0A = arg6;
    D_800A97BC = (D_800A97BC + 1) % 32;
}
