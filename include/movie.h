#ifndef INCLUDE_MOVIE_H
#define INCLUDE_MOVIE_H

#include "types.h"

typedef struct MovieRect {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
} MovieRect;

typedef struct MovieUnk {
    /* 0x00 */ u_char *buffers[2];
    /* 0x08 */ int buffer_index;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ MovieRect unk_10[2];
    /* 0x20 */ int unk_20;
    /* 0x24 */ short unk_24;
    /* 0x26 */ short unk_26;
    /* 0x28 */ short unk_28;
    /* 0x2A */ short unk_2A;
    /* 0x2C */ int unk_2C;
} MovieUnk;

typedef struct MovieBlock64 {
    u_long word[16];
} MovieBlock64;

typedef struct MovieBlock128 {
    u_long word[32];
} MovieBlock128;

typedef struct MovieMdecTables {
    /* 0x00 */ MovieBlock64 quant_y;
    /* 0x40 */ MovieBlock64 quant_c;
    /* 0x80 */ MovieBlock128 scale;
} MovieMdecTables;

/* Work RAM above the MOVIE load image. */
extern int D_80100310;
extern MovieUnk D_801004A8;

extern u_char D_800A9E80;
extern int D_800A9E7C;
extern u_char D_800A9EA0[];
extern u_char D_800D1EA0[];
extern u_char D_800F9EA0[];
extern u_short D_80096A64[];
extern u_long D_80096BF8;
extern MovieBlock64 D_80096BFC;
extern MovieBlock64 D_80096C3C;
extern u_long D_80096C7C;
extern MovieBlock128 D_80096C80;

void func_800819E8(int arg0);
void func_8008272C(u_char *frame, u_char *buffer);
void func_80089EEC(u_char *frame);
void func_80082A90(int arg0);
void func_80082E90(int arg0);
void func_80082F2C(int mode);
void func_80083154(short *pos, u_char *pixels);
void func_8008A0CC(void);
int func_80086BEC(void);
int func_80086EA8(int arg0);
int func_80087124(int arg0, u_char *arg1, int arg2);
void func_800872B0(int arg0);
int func_80089C60(int arg0);
int func_80089FE8(u_char **arg0, u_int **arg1);
void func_8008AC2C(int arg0);
void func_8008ACAC(void);
void func_8008AF00(void);
void func_80081A0C(int arg0);
void func_8008AFF4(void);
void func_8008BB5C(int arg0, int arg1, int arg2);

void func_80080E3C(void);
int func_80080F04(void);
void func_80081388(void);
void func_800814B4(MovieUnk *movie);
u_char *func_8008153C(void);
void func_800815B8(MovieUnk *arg0);
void func_80081630(MovieUnk *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800816A4(u_char *arg0);
void func_800816F0(short arg0, char *arg1, short arg2);
void func_80081764(void);
void func_8008177C(int arg0);
MovieMdecTables *func_800817B4(MovieMdecTables *arg0);
MovieMdecTables *func_80081840(MovieMdecTables *arg0);
u_short func_800818DC(u_short *arg0);
void func_800818E8(u_long *arg0, int arg1);
void func_80081964(u_long *arg0, int arg1);
void func_80081B08(u_long *arg0, int arg1);
void func_80081B9C(u_long *arg0, int arg1);

#endif /* INCLUDE_MOVIE_H */
