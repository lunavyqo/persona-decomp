#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_80069784(AdvUnk10 *arg0) {
    u_int mask_a;
    u_int mask_b;
    u_long pad;

    mask_a = 0;
    mask_b = 0;
    if (arg0->unk_0E & 4) {
        mask_a = 0x4000;
        mask_b = 0x1000;
    }
    if (arg0->unk_0E & 8) {
        mask_a |= 0x2000;
        mask_b |= 0x8000;
    }
    pad = D_800DC000;
    if ((pad & mask_a) == 0 && (pad & mask_b) == 0) {
        arg0->unk_0C = 0;
        arg0->unk_0E |= 1;
    }
}

void func_800697F0(int arg0) {
    D_800BD8B8[arg0].command = (int *)-1;
}

void func_80069814(void) {
    int i;

    i = 16;
    do {
        i--;
        D_800BD8B8[i].command = (int *)-1;
    } while (i != 0);
}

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
            /* Backward goto avoids CC1PSX -O2 loop hoisting of &D_800BD8B8. */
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

void func_80069B38(void) {
}

void func_80069B40(void) {
}

void func_80069B48(void) {
}

void func_80069B50(u_long *image) {
    RECT rect;
    ImageInfo info;
    int index;

    func_80034C50(image + 1, &info);
    rect.x = info.x;
    rect.y = info.y;
    rect.w = info.w;
    rect.h = info.h;
    index = D_800BD3D8;
    D_800BD42C[index].data = info.pixels;
    D_800BD42C[index].rect.x = rect.x;
    D_800BD42C[index].rect.y = rect.y;
    D_800BD42C[index].rect.w = rect.w;
    D_800BD42C[index].rect.h = rect.h;
    D_800BD3D8 = index + 1;
    if (((info.flags >> 3) & 1) != 0) {
        rect.x = info.clut_x;
        rect.y = info.clut_y;
        rect.w = info.clut_w;
        rect.h = info.clut_h;
        D_800BD42C[index + 1].data = info.clut;
        D_800BD42C[index + 1].rect.x = rect.x;
        D_800BD42C[index + 1].rect.y = rect.y;
        D_800BD42C[index + 1].rect.w = rect.w;
        D_800BD42C[index + 1].rect.h = rect.h;
        D_800BD3D8 = index + 2;
    }
}

void func_80069CA0(u_long *image, u_short x, u_short y, u_short clut_x, u_short clut_y) {
    RECT rect;
    ImageInfo info;
    int index;

    func_80034C50(image + 1, &info);
    rect.x = x;
    rect.y = y;
    rect.w = info.w;
    rect.h = info.h;
    index = D_800BD3D8;
    D_800BD42C[index].data = info.pixels;
    D_800BD42C[index].rect.x = rect.x;
    D_800BD42C[index].rect.y = rect.y;
    D_800BD42C[index].rect.w = rect.w;
    D_800BD42C[index].rect.h = rect.h;
    D_800BD3D8 = index + 1;
    if (((info.flags >> 3) & 1) != 0) {
        rect.x = clut_x;
        rect.y = clut_y;
        rect.w = info.clut_w;
        rect.h = info.clut_h;
        D_800BD42C[index + 1].data = info.clut;
        D_800BD42C[index + 1].rect.x = rect.x;
        D_800BD42C[index + 1].rect.y = rect.y;
        D_800BD42C[index + 1].rect.w = rect.w;
        D_800BD42C[index + 1].rect.h = rect.h;
        D_800BD3D8 = index + 2;
    }
}

void func_80069E10(void) {
    int *tim_offsets;
    int index;

    tim_offsets = (int *)D_80118000_TIMS;

    func_8008C990(0, 0, 0x140, 0x1DF);
    func_8002D020(0);
    func_80025650(0);
    func_8002D0BC(0);
    if (D_80057050 == 3) {
        func_80033368(0x140, 0xF0, 0x100, 0, 0);
    } else {
        func_80033198(0x140, 0xF0, 0x100, 0, 0);
    }
    func_80033F34(0, 0, 0, 0xF0);

    D_800BD3D8 = 0;
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[1]), 0x380, 0x1C8, 0x100, 0x1F8);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[0]), 0x380, 0x100, 0x3C0, 0x1A0);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[2]), 0x300, 0x100, 0x3C0, 0x1B0);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[3]), 0x200, 0x100, 0, 0x1F8);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[4]), 0x280, 0x100, 0, 0x1F0);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[5]), 0x300, 0x140, 0x3D0, 0x180);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[6]), 0x300, 0x1A0, 0x3E0, 0x180);
    func_80069CA0((u_long *)(D_80118000_TIMS + tim_offsets[7]), 0x300, 0x130, 0x3F0, 0x1B0);
    func_80067E60();

    D_800BDE40 = 11;
    D_800BDE2C[0].unk_00 = 11;
    D_800BDE30 = D_800D6000;
    D_800BDE44 = D_800D9000;

    index = func_80033798();
    D_800BD734 = index;
    func_80034D34(D_800C0000 + index * 0xB000);
    func_80034920(0, 0, (u_long *)&D_800BDE2C[D_800BD734]);
    func_8006A074();
}
