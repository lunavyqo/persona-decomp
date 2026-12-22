#ifndef INCLUDE_OPEN_H
#define INCLUDE_OPEN_H

#include "types.h"

extern u_char D_800A0B20[];
extern int D_800B4194;
extern int D_800B41DC;
extern int D_800B41E0;
extern int D_800B41E4;
extern int D_800B41E8;
extern int D_800B41EC;
extern int D_800B41F0;
extern int D_800B41F4;
extern int D_800B41F8;
extern volatile int D_80112008;

extern volatile int D_80112000[];
extern int D_801156CC[];
void func_80086BE8(void);
void func_80086C78(void);
void func_80086D0C(void);
void func_80086DA0(void);
void func_80086E34(void);
void func_80086F9C(void);
void func_80087054(void);
int func_800898E4(u_int event, int spec, int mode, void (*callback)(void));
int func_800898F4(int event);
int func_80089914(int event);
void func_80089944(void);
void func_80089954(void);

extern char str_80080000[];
extern char D_800B4170[];
extern char D_800B4178[];

int func_8008713C(int mask0, int mask1);
int func_800873A0(u_char slot);
int func_800875AC(u_char slot);
int func_80087684(u_char slot);
int func_80089A88(int port);
int func_80089A98(int port);
int func_800899B4(char *device);
int func_800899D4(char *path);

int func_800886A8(void);
void func_80088730(void);
int func_80088798(void);
void func_8008887C(void);
int func_800888E4(char *path, int flags);
int func_800889A8(int fd, u_char *buffer, int size);
int func_80088A88(int fd, u_char *buffer, u_int size);
int func_80088C18(int fd, int offset, int origin);
void func_80088CE0(int value, int offset);
int func_80089904(int event);
long func_80089964(char *path, int flags);
int func_80089974(int fd, int offset, int origin);
int func_80089984(int fd, u_char *buffer, u_int size);
long func_80089994(int fd, u_char *buffer, int size);
int func_800899A4(int fd);

typedef struct OpenSprite {
    /* 0x00 */ u_int attribute;
    /* 0x04 */ short x;
    /* 0x06 */ short y;
    /* 0x08 */ u_short w;
    /* 0x0A */ u_short h;
    /* 0x0C */ u_short tpage;
    /* 0x0E */ u_char u;
    /* 0x0F */ u_char v;
    /* 0x10 */ short cx;
    /* 0x12 */ short cy;
    /* 0x14 */ u_char r;
    /* 0x15 */ u_char g;
    /* 0x16 */ u_char b;
    /* 0x17 */ u_char pad_17;
    /* 0x18 */ short mx;
    /* 0x1A */ short my;
    /* 0x1C */ short scale_x;
    /* 0x1E */ short scale_y;
    /* 0x20 */ int angle;
} OpenSprite;

extern OpenSprite D_801120A4[];

void func_800858D8(int row, u_char *text);
void func_80085A38(int row, int value, int column);
void func_80085B88(int index, int u, int v);

typedef struct OpenRect {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} OpenRect;

typedef struct OpenTimImage {
    /* 0x00 */ u_int mode;
    /* 0x04 */ OpenRect pixels;
    /* 0x0C */ u_long *pixel_data;
    /* 0x10 */ OpenRect palette;
    /* 0x18 */ u_long *palette_data;
} OpenTimImage;

extern short D_800B41A0[];

void func_80080EF4(void);
int func_80081018(int skipped);
void func_8008297C(int index);
void func_800829E0(u_long *tim, int skip_palette);
void func_80082AD8(u_short index, u_short width, u_short height, u_short tpage, u_short u,
                   u_short v, u_short cx, u_short cy);
void func_800898D4(void);
void func_80089AA8(int arg0);
void func_80089AB8(void);
void func_8008F38C(u_long *tim, OpenTimImage *image);
void func_800936E0(void);
void func_80093A28(void);
void func_80097D2C(int id, int arg1, int arg2);

typedef struct OpenCdFile {
    /* 0x00 */ u_char pos[4];
    /* 0x04 */ u_long size;
    /* 0x08 */ char name[16];
} OpenCdFile;

typedef struct OpenFrameInfo {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int frame_number;
} OpenFrameInfo;

typedef struct OpenMovie {
    /* 0x00 */ u_long *buffers[2];
    /* 0x08 */ int buffer_index;
    /* 0x0C */ u_long *pixels;
    /* 0x10 */ OpenRect rects[2];
    /* 0x20 */ int rect_index;
    /* 0x24 */ OpenRect slice;
    /* 0x2C */ volatile int frame_ready;
} OpenMovie;

extern u_long D_800B41FC[];
extern u_long D_800DC1FC[];
extern u_long D_801041FC[];

extern int D_800B4154;
extern int D_8011205C;
extern OpenMovie D_8011573C;

extern const char str_80080014[]; /* \STR1\MV1C.STR;1 */
extern int D_800B4190;
extern u_char D_800B41BC[];
extern u_long D_80115798[];

int func_80088E0C(void);
void func_80089D8C(void (*callback)(void));
void func_8008B6D0(int mode);
void func_8008BAD0(int enabled);
void func_8008BD00(OpenRect *rect, int r, int g, int b);
void func_8008E9B0(int width, int height, int arg2, int arg3, int arg4);
void func_8008F164(void);
void func_8008F224(u_short x0, u_short y0, u_short x1, u_short y1);
void func_8008F5F0(u_long *buffer, int sectors);
int func_8008F620(void);
void func_8008F8DC(int arg0);
void func_8008FCE4(int arg0);
OpenCdFile *func_800915FC(OpenCdFile *file, const char *path);
void func_80092898(int arg0, int arg1, int arg2, int arg3, int arg4);
void func_80093660(int arg0);
int func_800936B0(int arg0);
void func_80093740(int arg0);
void func_8009454C(int arg0, int arg1, int arg2);
void func_800945E0(int arg0, int arg1, int arg2);
void func_80096B00(void);
void func_80096B30(void);
void func_80097A9C(void);
void func_80098274(void);

void func_80089260(void);
void func_8008940C(OpenMovie *movie);
u_char *func_800894F4(void);
void func_8008AAC0(u_char *frame, u_long *buffer);
int func_8008BB6C(int mode);
int func_8008BD94(OpenRect *rect, u_long *pixels);
void func_80092920(u_char *frame);
int func_80092A1C(u_char **frame, OpenFrameInfo **info);
void func_80092B00(void);
int func_8008FB58(int command, u_char *param, int arg2);
int func_80092694(int mode);
void func_800895A8(OpenMovie *movie);
void func_800896B0(OpenMovie *movie, int x0, int y0, int x1, int y1);
void func_8008983C(u_char *pos);

void func_80089D08(u_long *buf, int size);

typedef struct OpenBlock64 {
    u_long word[16];
} OpenBlock64;

typedef struct OpenBlock128 {
    u_long word[32];
} OpenBlock128;

typedef struct OpenMdecTables {
    /* 0x00 */ OpenBlock64 quant_y;
    /* 0x40 */ OpenBlock64 quant_c;
    /* 0x80 */ OpenBlock128 scale;
} OpenMdecTables;

extern u_long D_800A0EC8;
extern OpenBlock64 D_800A0ECC;
extern OpenBlock64 D_800A0F0C;
extern u_long D_800A0F4C;
extern OpenBlock128 D_800A0F50;

void func_800898BC(void);
u_char *func_800899E4(u_char *dst, int n);
u_char *func_80089A10(u_char *dst, u_char *src, int n);
int func_80089AC8(int arg0);
int func_80089B00(int arg0, int arg1, int arg2);
void func_80089B10(int arg0);
void func_80089B20(int arg0);
OpenMdecTables *func_80089B58(OpenMdecTables *arg0);
OpenMdecTables *func_80089BE4(OpenMdecTables *arg0);
void func_80089DB0(int arg0);
void func_80089EAC(u_long *arg0, int arg1);
void func_80093934(void);
char *func_80089A44(char *dst, char *src);
u_short func_80089C80(u_short *arg0);
void func_80089C8C(u_long *arg0, int arg1);
void func_80089EAC(u_long *arg0, int arg1);
void func_8009C27C(void);
void func_8009A338(void);
void func_8009A340(void);

#endif /* INCLUDE_OPEN_H */
