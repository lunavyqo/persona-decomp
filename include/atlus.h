#ifndef INCLUDE_ATLUS_H
#define INCLUDE_ATLUS_H

#include "types.h"

typedef struct AtlusRect {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} AtlusRect;

typedef struct AtlusCdFile {
    /* 0x00 */ u_char pos[4];
    /* 0x04 */ u_long size;
    /* 0x08 */ char name[16];
} AtlusCdFile;

typedef struct AtlusFrameInfo {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int frame_number;
} AtlusFrameInfo;

typedef struct AtlusMovie {
    /* 0x00 */ u_long *buffers[2];
    /* 0x08 */ int buffer_index;
    /* 0x0C */ u_long *pixels;
    /* 0x10 */ AtlusRect rects[2];
    /* 0x20 */ int rect_index;
    /* 0x24 */ AtlusRect slice;
    /* 0x2C */ volatile int frame_ready;
} AtlusMovie;

extern u_long D_800A9EE0[];
extern u_long D_800D1EE0[];
extern u_long D_800F9EE0[];

extern int D_800A9EC8;
extern int D_800FF950;
extern AtlusMovie D_800FFAE8;

extern const char str_80080000[]; /* \STR0\ATLUS.STR;1 */
extern u_char D_800A9EDC[];
extern u_long D_800FFB1C[];

void func_80080E3C(void);
void func_80081B0C(void (*callback)(void));
void func_80082BB4(int mode);
void func_80082FB4(int enabled);
void func_800831E4(AtlusRect *rect, int r, int g, int b);
void func_80085944(int width, int height, int arg2, int arg3, int arg4);
void func_800869A4(void);
void func_80086A64(u_short x0, u_short y0, u_short x1, u_short y1);
void func_80086CE0(u_long *buffer, int sectors);
int func_80086D10(void);
void func_80086FCC(int arg0);
void func_800873D4(int arg0);
AtlusCdFile *func_80088CEC(AtlusCdFile *file, const char *path);
void func_80089F88(int arg0, int arg1, int arg2, int arg3, int arg4);
void func_8008AD50(int arg0);
int func_8008ADA0(int arg0);
void func_8008ADD0(void);
void func_8008AE30(int arg0);
void func_8008B118(void);
void func_8008BBEC(int arg0, int arg1, int arg2);
void func_8008BC80(int arg0, int arg1, int arg2);
void func_8008BD7C(void);
void func_8008BE94(void);
void func_8008BEB4(void);
void func_8008F03C(void);

void func_8008122C(void);
void func_800813D8(AtlusMovie *movie);
u_char *func_800814C0(void);
void func_80082850(u_char *frame, u_long *buffer);
int func_80083050(int mode);
int func_80083278(AtlusRect *rect, u_long *pixels);
void func_8008A010(u_char *frame);
int func_8008A10C(u_char **frame, AtlusFrameInfo **info);
void func_8008A1F0(void);
int func_80087248(int command, u_char *param, int arg2);
int func_80089D84(int mode);
void func_80081574(AtlusMovie *movie);
void func_8008167C(AtlusMovie *movie, int x0, int y0, int x1, int y1);
void func_80081808(u_char *pos);

typedef struct AtlusBlock64 {
    u_long word[16];
} AtlusBlock64;

typedef struct AtlusBlock128 {
    u_long word[32];
} AtlusBlock128;

typedef struct AtlusMdecTables {
    /* 0x00 */ AtlusBlock64 quant_y;
    /* 0x40 */ AtlusBlock64 quant_c;
    /* 0x80 */ AtlusBlock128 scale;
} AtlusMdecTables;

extern u_long D_80096C44;
extern AtlusBlock64 D_80096C48;
extern AtlusBlock64 D_80096C88;
extern u_long D_80096CC8;
extern AtlusBlock128 D_80096CCC;

void func_8008B024(void);
void func_80081B30(int arg0);
void func_80081C2C(u_long *arg0, int arg1);

void func_80081888(void);
void func_800818A0(int arg0);
AtlusMdecTables *func_800818D8(AtlusMdecTables *arg0);
AtlusMdecTables *func_80081964(AtlusMdecTables *arg0);
u_short func_80081A00(u_short *arg0);
void func_80081A88(u_long *buf, int size);
void func_80081CC0(u_long *buf, int size);
void func_80081A0C(u_long *arg0, int arg1);

#endif /* INCLUDE_ATLUS_H */
