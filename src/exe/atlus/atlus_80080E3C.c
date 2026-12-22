#include "types.h"
#include "atlus.h"

int D_800A9EC8 = 0;

void func_80080E3C(void) {
    AtlusCdFile file;
    u_char mode[16];
    AtlusRect screen;

    func_80081888();
    func_8008B024();
    func_80082FB4(0);
    while (func_80086D10() == 0) {
    }
    func_80082BB4(0);
    func_8008AD50(0);
    func_8008BEB4();
    func_8008BE94();
    func_8008BD7C();
    func_8008F03C();
    func_8008BBEC(0, 0, 1);
    func_8008BC80(0, 0x7FFF, 0x7FFF);
    screen.x = 0;
    screen.y = 0;
    screen.w = 0x3FF;
    screen.h = 0x1FF;
    func_800831E4(&screen, 0, 0, 0);
    D_800FFAE8.buffer_index = 0;
    D_800FFAE8.rect_index = 0;
    D_800FFAE8.frame_ready = 0;
    D_800A9EC8 = 0;

    while (func_80088CEC(&file, str_80080000) == NULL) {
    }
    D_800A9EDC[0] = file.pos[0];
    D_800A9EDC[1] = file.pos[1];
    D_800A9EDC[2] = file.pos[2];
    func_800818A0(0);
    func_80081B0C(func_8008122C);
    func_80086CE0(D_800FFB1C, 20);
    func_80089F88(1, 1, -1, 0, 0);
    func_8008167C(&D_800FFAE8, 0, 0, 0, 240);
    func_80085944(320, 240, 4, 0, 1);
    func_80086A64(D_800FFAE8.rects[0].x, D_800FFAE8.rects[0].y, D_800FFAE8.rects[1].x,
                  D_800FFAE8.rects[1].y);
    func_80081808(D_800A9EDC);
    func_800813D8(&D_800FFAE8);
    while (1) {
        func_80081A0C(D_800FFAE8.buffers[D_800FFAE8.buffer_index], 1);
        func_80081A88(D_800FFAE8.pixels, D_800FFAE8.slice.w * D_800FFAE8.slice.h / 2);
        func_800813D8(&D_800FFAE8);
        func_80081574(&D_800FFAE8);
        func_8008AE30(0);
        func_80082BB4(1);
        func_800869A4();
        func_80082FB4(1);
        if (D_800A9EC8 == 1) {
            break;
        }
        if (func_8008ADA0(1) & 0x840) {
            break;
        }
    }

    func_80082FB4(0);
    func_8008BC80(0, 0, 0);
    mode[0] = 0x80;
    func_80087248(14, mode, 0);
    func_80081B0C(NULL);
    func_800873D4(0);
    func_80086FCC(0);
    func_80087248(9, NULL, 0);
    func_80083050(0);
    func_80082BB4(0);
    func_8008ADD0();
    func_8008B118();
}

void func_8008122C(void) {
    if (D_800FF950 != 0) {
        func_8008A1F0();
        D_800FF950 = 0;
    }
    func_80083278(&D_800FFAE8.slice, D_800FFAE8.pixels);
    D_800FFAE8.slice.x += D_800FFAE8.slice.w;
    if (D_800FFAE8.slice.x <
        D_800FFAE8.rects[D_800FFAE8.rect_index].x + D_800FFAE8.rects[D_800FFAE8.rect_index].w) {
        func_80083050(0);
        func_80081A88(D_800FFAE8.pixels, D_800FFAE8.slice.w * D_800FFAE8.slice.h / 2);
    } else {
        D_800FFAE8.frame_ready = 1;
        D_800FFAE8.rect_index = D_800FFAE8.rect_index == 0;
        D_800FFAE8.slice.x = D_800FFAE8.rects[D_800FFAE8.rect_index].x;
        D_800FFAE8.slice.y = D_800FFAE8.rects[D_800FFAE8.rect_index].y;
    }
}

void func_800813D8(AtlusMovie *movie) {
    int timeout;
    u_char *frame;

    timeout = 0x800000;
    while ((frame = func_800814C0()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_80082850(frame, movie->buffers[movie->buffer_index]);
    func_8008A010(frame);
    return;
}

u_char *func_800814C0(void) {
    u_char *frame;
    AtlusFrameInfo *info;
    int timeout;

    timeout = 0x800000;
    while (func_8008A10C(&frame, &info) != 0) {
        if (--timeout == 0) {
            return NULL;
        }
    }
    if (info->frame_number >= 196) {
        D_800A9EC8 = 1;
    }
    return frame;
}

void func_80081574(AtlusMovie *movie) {
    int timeout;

    timeout = 0x800000;
    while (movie->frame_ready == 0) {
        if (--timeout == 0) {
            movie->frame_ready = 1;
            movie->rect_index = movie->rect_index == 0;
            movie->slice.x = movie->rects[movie->rect_index].x;
            movie->slice.y = movie->rects[movie->rect_index].y;
        }
    }
    movie->frame_ready = 0;
}

void func_8008167C(AtlusMovie *movie, int x0, int y0, int x1, int y1) {
    movie->buffers[0] = D_800A9EE0;
    movie->buffers[1] = D_800D1EE0;
    movie->buffer_index = 0;
    movie->pixels = D_800F9EE0;
    movie->rect_index = 0;
    movie->frame_ready = 0;
    (&movie->rects[0])->x = x0;
    (&movie->rects[0])->y = y0;
    (&movie->rects[0])->w = 480;
    (&movie->rects[0])->h = 240;
    (&movie->rects[1])->x = x1;
    (&movie->rects[1])->y = y1;
    (&movie->rects[1])->w = 480;
    (&movie->rects[1])->h = 240;
    (&movie->slice)->x = x0;
    (&movie->slice)->y = y0;
    (&movie->slice)->w = 24;
    (&movie->slice)->h = 240;
}

void func_80081808(u_char *pos) {
    while (func_80087248(0x15, pos, 0) == 0) {
    }
    while (func_80089D84(0x1C0) == 0) {
    }
}
