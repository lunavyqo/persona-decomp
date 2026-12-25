#include "types.h"
#include "end.h"

int D_800ADEE0;
volatile int D_800ADF18;
int D_800ADF58;

void func_80082A14(void) {
    if (D_80105B38 != 0) {
        func_8008BD84();
        D_80105B38 = 0;
    }
    func_80084B20(&D_80105E80.slice, D_80105E80.unk_0C);
    D_80105E80.slice.x += D_80105E80.slice.w;
    if (D_80105E80.slice.x <
        D_80105E80.rects[D_80105E80.unk_20].x + D_80105E80.rects[D_80105E80.unk_20].w) {
        func_800848F8(0);
        func_80083330((u_long *)D_80105E80.unk_0C, D_80105E80.slice.w * D_80105E80.slice.h / 2);
    } else {
        D_80105E80.unk_2C = 1;
        D_80105E80.unk_20 = D_80105E80.unk_20 == 0;
        D_80105E80.slice.x = D_80105E80.rects[D_80105E80.unk_20].x;
        D_80105E80.slice.y = D_80105E80.rects[D_80105E80.unk_20].y;
    }
}

void func_80082B40(Unk80082CBC *movie) {
    u_char *frame;
    int timeout;

    timeout = 0x800000;
    while ((frame = func_80082BC8()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_800840F8(frame, movie->buffers[movie->buffer_index]);
    func_8008BBA4(frame);
}

u_char *func_80082BC8(void) {
    u_char *buf;
    Unk8008BCA0Slot *slot;
    int i;

    i = 0x800000;
    while (func_8008BCA0(&buf, &slot) != 0) {
        if (--i == 0) {
            return NULL;
        }
    }
    if (slot->unk_08 >= D_8009A2EC[D_800ADF58] - 3) {
        D_800ADEE0 = 1;
    }
    return buf;
}

void func_80082C44(Unk80082CBC *arg0) {
    int i;

    /* The frame callback (func_80082A14) sets unk_2C asynchronously. */
    i = 0x800000;
    while (*(volatile int *)&arg0->unk_2C == 0) {
        if (--i == 0) {
            arg0->unk_2C = 1;
            arg0->unk_20 = (arg0->unk_20 == 0);
            arg0->slice.x = arg0->rects[arg0->unk_20].x;
            arg0->slice.y = arg0->rects[arg0->unk_20].y;
        }
    }
    arg0->unk_2C = 0;
}

void func_80082CBC(Unk80082CBC *arg0, short arg1, short arg2, short arg3, int arg4) {
    arg0->buffers[0] = D_800ADF6C;
    arg0->buffers[1] = D_800D5F6C;
    arg0->unk_0C = D_800FDF6C;
    arg0->buffer_index = 0;
    arg0->unk_20 = 0;
    arg0->unk_2C = 0;
    arg0->rects[0].x = arg1;
    arg0->rects[0].y = arg2;
    arg0->rects[0].w = 480;
    arg0->rects[0].h = 240;
    arg0->rects[1].x = arg3;
    arg0->rects[1].w = 480;
    arg0->rects[1].h = 240;
    arg0->slice.x = arg1;
    arg0->slice.y = arg2;
    arg0->slice.w = 24;
    arg0->slice.h = 240;
    arg0->rects[1].y = arg4;
}

void func_80082D30(u_char *arg0) {
    while (func_80088DDC(0x15, arg0, 0) == 0) {
    }
    while (func_8008B918(0x1C0) == 0) {
    }
}

void func_80082D7C(short arg0, char *arg1, short arg2) {
    short i;
    short nibble;

    for (i = 0; i < arg2; i++) {
        nibble = arg0 % 16;
        arg0 = arg0 / 16;
        if (nibble < 10) {
            *arg1 = nibble + 0x30;
        } else {
            *arg1 = nibble + 0x37;
        }
        arg1 = arg1 - 1;
    }
}

void func_80082DF0(u_char *path, u_char *dest) {
    EndCdFile file;

    while (D_800ADF18 != -1) {
    }
    D_800ADF18 = 0;
    while (func_8008A880((u_char *)&file, path) == 0) {
    }
    do {
        while (func_80088DDC(2, file.pos, 0) == 0) {
        }
        func_800830B0(file.size, dest);
    } while (func_8008B834(1, 0) == -1);
    func_8008B900((int)func_80083108);
}
