#include "types.h"
#include "open.h"

int D_800B4154 = 0;

int func_80088E0C(void) {
    OpenCdFile file;
    u_char mode[16];
    OpenRect screen;
    int skipped;
    /* The original stack frame reserves 0x4C..0xCF without accessing it. */
    u_char pad_50[0x80];

    func_80093934();
    while (func_8008F620() == 0) {
    }
    func_80093660(0);
    func_8008B6D0(0);
    func_80097A9C();
    func_80096B30();
    func_80096B00();
    func_80098274();
    func_8009454C(0, 0, 1);
    func_800945E0(0, 0x7FFF, 0x7FFF);
    screen.x = 0;
    screen.y = 0;
    screen.w = 0x3FF;
    screen.h = 0x1FF;
    func_8008BD00(&screen, 0, 0, 0);
    D_8011573C.buffer_index = 0;
    D_8011573C.rect_index = 0;
    D_8011573C.frame_ready = 0;

    while (func_800915FC(&file, str_80080014) == NULL) {
    }
    D_800B41BC[0] = file.pos[0];
    D_800B41BC[1] = file.pos[1];
    D_800B41BC[2] = file.pos[2];
    func_80089B20(0);
    func_80089D8C(func_80089260);
    func_8008F5F0(D_80115798, 20);
    func_80092898(1, 1, -1, 0, 0);
    func_800896B0(&D_8011573C, 0, 0, 0, 240);
    func_8008E9B0(320, 240, 4, 0, 1);
    func_8008F224(D_8011573C.rects[0].x, D_8011573C.rects[0].y, D_8011573C.rects[1].x,
                  D_8011573C.rects[1].y);
    func_8008BAD0(1);
    while (1) {
        D_800B4190 = 0;
        D_800B4154 = 0;
        func_8008983C(D_800B41BC);
        func_8008940C(&D_8011573C);
        while (1) {
            func_80089C8C(D_8011573C.buffers[D_8011573C.buffer_index], 1);
            func_80089D08(D_8011573C.pixels, D_8011573C.slice.w * D_8011573C.slice.h / 2);
            func_8008940C(&D_8011573C);
            D_800B4190++;
            func_800895A8(&D_8011573C);
            func_80093740(0);
            func_8008B6D0(1);
            func_8008F164();
            if (D_800B4190 >= 2085) {
                skipped = 0;
                goto finish;
            }
            if (D_800B4154 == 1) {
                skipped = 0;
                goto finish;
            }
            if (func_800936B0(1) & 0x840) {
                skipped = 1;
                goto finish;
            }
        }
    }

finish:
    func_800945E0(0, 0, 0);
    mode[0] = 0x80;
    while (func_8008FB58(14, mode, 0) == 0) {
    }
    func_80089D8C(NULL);
    func_8008FCE4(0);
    func_8008F8DC(0);
    while (func_8008FB58(9, NULL, 0) == 0) {
    }
    return skipped;
}

void func_80089260(void) {
    if (D_8011205C != 0) {
        func_80092B00();
        D_8011205C = 0;
    }
    func_8008BD94(&D_8011573C.slice, D_8011573C.pixels);
    D_8011573C.slice.x += D_8011573C.slice.w;
    if (D_8011573C.slice.x <
        D_8011573C.rects[D_8011573C.rect_index].x + D_8011573C.rects[D_8011573C.rect_index].w) {
        func_8008BB6C(0);
        func_80089D08(D_8011573C.pixels, D_8011573C.slice.w * D_8011573C.slice.h / 2);
    } else {
        D_8011573C.frame_ready = 1;
        D_8011573C.rect_index = D_8011573C.rect_index == 0;
        D_8011573C.slice.x = D_8011573C.rects[D_8011573C.rect_index].x;
        D_8011573C.slice.y = D_8011573C.rects[D_8011573C.rect_index].y;
    }
}

void func_8008940C(OpenMovie *movie) {
    int timeout;
    u_char *frame;

    timeout = 0x800000;
    while ((frame = func_800894F4()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_8008AAC0(frame, movie->buffers[movie->buffer_index]);
    func_80092920(frame);
    return;
}

u_char *func_800894F4(void) {
    u_char *frame;
    OpenFrameInfo *info;
    int timeout;

    timeout = 0x800000;
    while (func_80092A1C(&frame, &info) != 0) {
        if (--timeout == 0) {
            return NULL;
        }
    }
    if (info->frame_number >= 2085) {
        D_800B4154 = 1;
    }
    return frame;
}

void func_800895A8(OpenMovie *movie) {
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

void func_800896B0(OpenMovie *movie, int x0, int y0, int x1, int y1) {
    movie->buffers[0] = D_800B41FC;
    movie->buffers[1] = D_800DC1FC;
    movie->buffer_index = 0;
    movie->pixels = D_801041FC;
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

void func_8008983C(u_char *pos) {
    while (func_8008FB58(0x15, pos, 0) == 0) {
    }
    while (func_80092694(0x1C0) == 0) {
    }
}
