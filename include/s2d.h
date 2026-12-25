#ifndef INCLUDE_S2D_H
#define INCLUDE_S2D_H

#include "types.h"
#include "slus.h"

typedef struct POLY_FT4 {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ u_int xy0;
    /* 0x0C */ u_char u0;
    /* 0x0D */ u_char v0;
    /* 0x0E */ u_short clut;
    /* 0x10 */ u_int xy1;
    /* 0x14 */ u_char u1;
    /* 0x15 */ u_char v1;
    /* 0x16 */ u_short tpage;
    /* 0x18 */ u_int xy2;
    /* 0x1C */ u_char u2;
    /* 0x1D */ u_char v2;
    /* 0x1E */ u_short pad1;
    /* 0x20 */ u_int xy3;
    /* 0x24 */ u_char u3;
    /* 0x25 */ u_char v3;
    /* 0x26 */ u_short pad2;
} POLY_FT4;

typedef struct TILE {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ short x0;
    /* 0x0A */ short y0;
    /* 0x0C */ short w;
    /* 0x0E */ short h;
} TILE;

typedef struct TILE_1 {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ short x0;
    /* 0x0A */ short y0;
} TILE_1;

typedef struct TIM_IMAGE {
    /* 0x00 */ u_long mode;
    /* 0x04 */ RECT *crect;
    /* 0x08 */ u_long *caddr;
    /* 0x0C */ RECT *prect;
    /* 0x10 */ u_long *paddr;
} TIM_IMAGE;

typedef union S2dTmdPointer {
    void *ptr;
    u_long offset;
} S2dTmdPointer;

typedef struct S2dTmdPrimitive {
    /* 0x00 */ u_char unk_00[4];
    /* 0x04 */ CVECTOR colors[4];
    /* 0x14 */ u_short indices[4];
} S2dTmdPrimitive;

typedef struct S2dTmdObject {
    /* 0x00 */ S2dTmdPointer vert_top;
    /* 0x04 */ int nvert;
    /* 0x08 */ S2dTmdPointer normal_top;
    /* 0x0C */ int nnormal;
    /* 0x10 */ S2dTmdPointer prim_top;
    /* 0x14 */ int nprim;
    /* 0x18 */ int *scale;
} S2dTmdObject;

typedef struct S2dTmd {
    /* 0x00 */ int id;
    /* 0x04 */ int flags;
    /* 0x08 */ int nobj;
    /* 0x0C */ S2dTmdObject obj[2];
} S2dTmd;

typedef struct S2dTmdCounts {
    /* 0x00 */ short nvert;
    /* 0x02 */ short nnormal;
    /* 0x04 */ short nprim;
    /* 0x06 */ short unk_06;
} S2dTmdCounts;

typedef struct S2dTmdSlot {
    /* 0x00 */ S2dTmdObject *obj;
    /* 0x04 */ int nobj;
    /* 0x08 */ S2dTmdCounts counts[16];
} S2dTmdSlot;

typedef struct S2dHalfwords {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
} S2dHalfwords;

extern void *D_800A005C[5];
extern u_short D_800A0070[2][15];
extern int D_800A618C;
extern TILE D_800B72F0[2];
extern TILE_1 D_800B7310[2];
extern int D_800B7328;
extern CVECTOR D_800B732C[2];
extern int D_800BA278;
extern short D_800ABB0E;
extern u_char D_800B2CE0;
extern u_short D_800BAECA;

typedef struct S2dUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_short unk_0E;
} S2dUnk10;

typedef struct S2dUnk14 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
} S2dUnk14;

typedef struct S2dUnk2240 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_int *unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
} S2dUnk2240;

extern u_short D_800A9A74;
typedef struct S2dDrawMode {
    /* 0x00 */ u_int tag;
    /* 0x04 */ u_int code[2];
} S2dDrawMode;

typedef struct S2dUnk08 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_int *unk_04;
} S2dUnk08;

extern short D_800B7334[16];
extern S2dDrawMode D_800B7354[2][16];
extern int D_800B7B34[7];

void func_80068BEC(S2dUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
extern int D_800A6190;
extern short D_800A619A;
extern short D_800A619C;
extern short D_800A619E;
extern short D_800A61A8;
extern u_int D_800A61C4;
extern int D_800A6268[];
extern int D_800BB1B8;
extern int D_800BB1EC;

void func_800672FC(u_char arg0, u_char arg1);
extern short D_800B2A50;
extern short D_800B2ADC;
extern short D_800B2B7E;
extern short D_800B7352;

typedef struct S2dUnk7A64 {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ u_char unk_04[0x10];
    /* 0x14 */ int unk_14;
    /* 0x18 */ int unk_18;
    /* 0x1C */ u_char unk_1C[8];
    /* 0x24 */ int unk_24;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ u_char unk_0C[28];
} S2dUnk7A64;

typedef struct S2dUnk7A88 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char unk_04[36];
} S2dUnk7A88;

extern S2dUnk7A64 D_800B7A64[];
extern S2dUnk7A88 D_800B7A88[];

extern short D_8009FA06;
extern short D_8009FA08;
extern u_char D_8009FA14;
extern u_char D_8009FA15;
extern short D_8009FA16;
extern short D_8009FA18;
extern u_char D_8009FA24;
extern u_char D_8009FA25;
extern short D_8009FA26;
extern short D_8009FA28;
extern u_int D_8009FAAC;
extern u_char D_8009FA44;
extern u_char D_8009FA45;
extern short D_8009FA46;
extern short D_8009FA48;
extern void *D_8009FA4C;
extern void *D_8009FA50;
extern short D_8009FB00;
extern short D_8009FB02;

typedef struct S2dUnkFA74 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char pad_03[0x21];
    /* 0x03 */ u_char unk_03[0x21];
} S2dUnkFA74;

extern S2dUnkFA74 D_8009FA74[];
extern short D_8009FAF8;
extern short D_8009FAFA;
extern short D_8009FAFC;
extern short D_8009FAFE;
extern int D_800A6188;
extern u_short D_800ABB12;
extern u_short D_800ABB14;
extern int D_800ABB30;
extern int D_800ABB34;
extern int D_800ABB38;
extern u_char D_800ABBEC[2];
extern u_char D_800ABE44[8];
extern u_int *D_800B2124[7];
extern int D_800B2140;
extern int D_800B2144;
extern int D_800B7B68;
extern int D_800B7B6C;
extern int D_800B7B70;

void func_80066E6C(void);
void func_800671B4(void);
int func_800671EC(int arg0, int arg1);
int func_80067224(int arg0, int arg1);
void func_80068F0C(S2dUnk10 *arg0);
void func_80068F78(int arg0);
void func_80068F9C(void);
extern int D_800A6184;

void func_80068AC8(u_char *src, short *dst, int addend, int count);
typedef struct S2dUnk1DAC {
    /* 0x00 */ u_char unk_00[45];
    /* 0x2D */ u_char unk_2D[7];
    /* 0x34 */ u_char unk_34[12];
} S2dUnk1DAC;

extern u_short D_800BAB48[];

typedef struct S2dUnk18 {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[0x16];
} S2dUnk18;

extern S2dUnk18 D_800A9D0C[];
extern u_short D_800A9DB4[8][16];
extern u_char D_800A9EB4[];

void func_800678B4(u_short arg0);
void func_80068A80(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4);
extern u_short D_8010B680;
extern u_short D_8010B684;
extern char D_800A9AB6[];
extern char D_800A9AE6[];
extern char D_800A9AC4[];
extern char D_800B7B1C[];

void func_80011EFC(char *path, void *dest);
void func_8009B6C8(void);

typedef struct S2dSlot24 {
    /* 0x00 */ u_char pad_00[0x10];
    /* 0x10 */ u_char unk_10;
    /* 0x11 */ u_char unk_11;
    /* 0x12 */ u_char unk_12;
    /* 0x13 */ u_char pad_13[0x11];
} S2dSlot24;

typedef struct S2dSlot {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int flags;
    /* 0x0C */ u_char pad_0C[0x27];
    /* 0x33 */ u_char unk_33;
    /* 0x34 */ u_char pad_34[0x10];
} S2dSlot;

typedef struct S2dShort4 {
    short values[4];
} S2dShort4;

typedef struct S2dUShort3 {
    u_short values[3];
} S2dUShort3;

extern S2dShort4 D_80066664;
extern int D_8006666C[];
extern S2dUShort3 D_800665DC;
extern S2dUShort3 D_800665E4;
extern short D_800B2B1C;
extern short D_800B2B24;
extern short D_800B2B28;

void func_8006725C(u_char arg0, int arg1);
void func_800672AC(u_char arg0, int arg1);
void func_80067454(u_short arg0);
extern int D_800A9794[8];
extern int D_800A97B4;
extern int D_800A97B8;
extern int D_800A97BC;

void func_800159AC(int arg0, int arg1, short arg2);
void func_8001BCB4(short arg0, short arg1, void (*fn)(int, int, short));
extern short D_800BACB0;
extern short D_800BACB4;

void func_8006715C(u_char arg0, int arg1, int arg2, int arg3);
void func_80067324(u_char arg0, u_char arg1);
void func_80067378(u_char arg0, u_char arg1);
extern short D_800A652C[][2];
extern short D_800A652E[][2];

void func_80068B08(u_short *dst, u_short value, u_short width, u_short height, u_short stride);
void func_80068B64(u_short *src, u_short *dst, u_short stride);
typedef struct S2dMapEntry {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01[35];
} S2dMapEntry;

extern S2dMapEntry D_800B2D9C[];
extern S2dMapEntry D_800B2D9D[];
extern char D_800A9A9E[];
extern char D_800B7B04[];

void func_8001D304(short arg0, u_char arg1, short arg2);
void func_8001D75C(short arg0, short arg1, short arg2);
void func_8001D964(short arg0);
void func_80012C8C(char *dst, char *src);
void func_80026600(int arg0, char *arg1, int arg2);

void func_800674A4(int arg0, u_short arg1, int arg2);
void func_80067504(u_short arg0, u_short arg1, short arg2);
void func_80067570(void);
void func_8006762C(void);
void func_800673D4(short arg0, short arg1, short arg2, u_char arg3, u_char arg4, u_char arg5,
                   u_short arg6, u_short arg7);
extern int D_800A64A8;
extern int D_800A64AC;
extern int D_800A64B0;
extern int D_800A64B8;
extern int D_800A64BC;
extern int D_800A64C0;
extern int D_800A64C8;
extern short D_800A64CC[];
extern int D_800B2720;
extern int D_800B2724;
extern int D_800B2728;
extern int D_800B4B30;
extern short D_800B4B3C[][16];
extern int D_800B4B7C[];
extern u_char D_800B4B84[];

typedef struct S2dSeqEntry {
    /* 0x00 */ int *command;
    /* 0x04 */ void *data;
    /* 0x08 */ int delay;
    /* 0x0C */ u_short x;
    /* 0x0E */ u_short y;
    /* 0x10 */ u_short w;
    /* 0x12 */ u_short h;
} S2dSeqEntry;

typedef struct S2dLoadQueueEntry {
    /* 0x00 */ void *data;
    /* 0x04 */ RECT rect;
} S2dLoadQueueEntry;

typedef struct S2dXferEntry {
    /* 0x00 */ RECT rect;
    /* 0x08 */ void *data;
} S2dXferEntry;

typedef struct S2dUnk0C {
typedef struct S2dFillEntry {
    /* 0x00 */ RECT rect;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char unk_09;
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B;
} S2dUnk0C;

extern S2dXferEntry D_800B74D4[64];
extern S2dUnk0C D_800B77D4[32];
} S2dFillEntry;

extern S2dSeqEntry D_800BACE4[];
extern int D_800BA7E0;
extern u_char D_800BA7E4[];
extern S2dLoadQueueEntry D_800BA834[];

void func_80066EA4(u_char index);
void func_80068FD4(int index, int arg1, int arg2, int arg3, u_short arg4, u_short arg5);
void func_80069038(void);
void func_800691C8(RECT *rect, void *data);
void func_80069240(void);
void func_80069370(u_long *image, u_short x, u_short y, u_short clut_x, u_short clut_y);
typedef struct S2dCell {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} S2dCell;

extern u_char D_800A0900[];
extern u_char *D_800A02E0[];
extern u_char *D_800A0310[];
extern u_char D_800A090C[];

extern u_int D_8009E068;
extern u_char D_8009E69C[];
extern u_char D_8009E6B4[];
extern u_char D_8009E7A8[];
extern u_char D_8009E7B4[];
extern u_char D_8009E7C0[];
extern u_char D_8009E7CC[];
extern u_char D_8009E7D8[];
extern u_short D_8009EA68[];
extern u_char D_8009E6D4[];
extern int D_8009EDA0;
extern short D_8009FB1C;
extern short D_8009FB1E;
extern short D_8009FB20;
extern short D_8009FB22;
extern short D_800BA186;
extern u_short D_800BAC48[];
extern short D_800BAC62;
extern u_short D_800BAC82[];

typedef struct S2dIdRange {
    /* 0x00 */ short lo;
    /* 0x02 */ short hi;
} S2dIdRange;
extern S2dIdRange D_8009F498[];
extern short D_800BAC86;
extern u_char *D_8009F3C8[];
extern int D_800BAE28;
extern int D_800BAE34;
extern S2dUnk10 D_800BAE44;
extern S2dUnk10 D_800BAE54;
extern S2dUnk10 D_800BAE68;
extern S2dUnk10 D_800BAE78;
extern S2dUnk10 D_800BAE88;
extern u_char D_800BAEAC[];

void func_80068A20(u_char *arg0, u_short *arg1, u_short arg2, u_short arg3);
void func_80075E60(short arg0);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_800692E0(u_long *image);
void func_80077624(short *arg0);
void func_8007764C(short *arg0);
void func_8007D248(void);
void func_8007D270(void);
int func_8007D45C(void);
void func_8007D68C(short arg0, short arg1, short arg2);
void func_8007B0A0(u_short *arg0, u_char arg1, u_char arg2, u_char arg3);
void func_8007B1A8(u_short *arg0, u_char arg1);
void func_8007B24C(u_short *arg0, u_char arg1);
void func_8007B2BC(u_short *arg0, u_char arg1);
void func_8007B360(u_short *arg0, u_char arg1);
void func_8007B398(u_short *arg0, short arg1, short arg2, short arg3);
void func_8007B58C(u_short *arg0, u_char arg1);
u_char *func_8007D9A0(u_char *dst, u_char *src);
u_char *func_8007D9E0(u_char *arg0, int arg1, int arg2);
int func_8007DA98(u_char arg0, int arg1, int arg2);
u_char func_8007DB40(short arg0);
int func_8007FA6C(int arg0, short arg1);
void func_8007FB40(short arg0, u_short *arg1);
int func_8007FA6C(int arg0, short arg1);
int func_80080184(short arg0, short arg1);
int func_80080EA4(int arg0);
u_char func_80080D64(int arg0, short arg1);
u_char func_80080DF0(short arg0);
int func_80080F64(int arg0);
int func_80080F28(u_char arg0, u_char arg1);
int func_80080FE8(u_char arg0, u_char arg1);
void func_800677EC(void *arg0, short arg1);
void func_80067A3C(void);
void func_800773DC(void);
u_char func_800774E4(short arg0);
u_char func_80077568(short arg0);
void func_80074F1C(void);
void func_80075000(void);
void func_800750DC(void);
void func_80075230(void);
void func_80075B60(void);
void func_80075C68(void);
void func_80075EF8(void);
void func_8007628C(void);
void func_8007645C(void);
void func_80076540(void);
void func_800765C4(void);
void func_8009D384(void);
void func_8007680C(void);
void func_800775AC(short arg0);
void func_800768C4(void);
void func_80076C78(void);
void func_80076D50(void);
void func_80076DD4(void);
void func_80076FA8(u_char arg0);
void func_8006B80C(short index);
void func_8007D75C(int arg0, int arg1, int arg2);
void func_8007B58C(u_short *arg0, u_char arg1);
void func_8007B5FC(u_short *arg0, u_char arg1);
void func_8007B650(u_short *arg0, u_char arg1);
extern short D_8009E66C;
extern short D_8009E66E;
extern u_int D_8009DB40[];
extern u_int D_8009EBF0;
extern int D_8009F070;
extern u_int D_8009F218;
extern u_short D_8009F258[12];
extern u_short D_8009F270[32];
extern u_char D_800BA178;
extern short D_800BACAC;
extern short D_800BA180;
extern short D_800BA1DC;
extern short D_800BA1E0;
extern struct RamUnk44 *D_800BA1E4;
extern u_char D_800BA1E8;
extern S2dUnk10 *D_800BA1F4;
extern u_char *D_800BA1F8;
extern u_char D_800BA228;
extern u_short D_800BA260;
extern u_short D_800BA264;
extern u_short D_800BA268;
extern u_short D_800BA270;
extern u_short D_800BA274;
extern u_char D_800BA6B0[256];
extern short D_800BA7B0;
extern short D_800BA7B4;
extern u_short D_800BA7BC;

void func_80072580(void);
void func_80072618(void);
void func_8007279C(void);
void func_800730AC(void);
void func_8006A3E4(void);
void func_8006A454(void);
void func_8006A544(void);
void func_8006A5F8(void);
void func_8006A6CC(void);
void func_8006A72C(void);
void func_8006AE50(void);
void func_8006B4CC(void);
void func_8006BB3C(void);
void func_8006BD20(void);
void func_8006C26C(void);
void func_8006C928(void);
void func_8006D274(void);
void func_8006D368(void);
void func_8006D3C8(void);
void func_8006D7A0(void);
short func_8006D898(short arg0);
void func_8006DB18(void);
void func_8006DD54(void);
void func_8006E224(void);
void func_8006E5D4(void);
void func_8006E90C(void);
void func_8006F820(void);
void func_8006FBC8(void);
void func_800707DC(void);
void func_80070C5C(void);
void func_80070FC8(void);
void func_80071278(void);
void func_80071468(void);
int func_80068C0C(S2dUnk10 *arg0);
void func_80067030(void *arg0, u_char arg1, int arg2, short arg3, u_short arg4);
void func_80076FF4(void);
void func_800770EC(void);
short func_80077328(void);
void func_80077674(void);
void func_80078154(void);
void func_8007866C(int arg0, int arg1);
void func_80079798(int arg0);
void func_8007BE90(void);
void func_8007C268(u_char arg0, short arg1);
void func_8007CF4C(void);
void func_8007D04C(void);
void func_8007D140(void);
short func_800676FC(u_int value, u_char *dst, int width);
int func_80084764(u_char arg0);
int func_800847E0(u_char arg0);
void func_800858E8(u_char arg0);
void func_80084A34(short arg0);
void func_8007AC28(u_char arg0);
void func_8007AD4C(u_char arg0, u_char arg1);
void func_8007AF5C(void);
void func_800810CC(void);
void func_80081138(void);
void func_800814A4(short arg0);
void func_800814EC(void);
void func_8008154C(short arg0, short arg1);
void func_800815D4(short arg0, short arg1);
int func_8008165C(short arg0, short arg1);
int func_800816D0(short arg0, short arg1);
void func_80081C80(void);
void func_80081D68(u_char arg0, u_char arg1, u_char arg2);
void func_80081E1C(void);
void func_80081E24(u_char arg0);
void func_8009C8A0(void);
u_short func_8009C9CC(void);
void func_80084A1C(void);
void func_8008B064(void);
void func_8008B07C(void);
void func_8008B094(int arg0);
void func_8008B148(void);
void func_8008B290(void);
extern int D_800B2CCC;
extern int D_800BB064;
extern int D_800BB068;
extern int D_800BB06C;
void func_80094C0C(int arg0);
int func_8009C150(void *arg0);
void func_80094CF8(void);
void func_80094D10(void);
u_int func_8009C13C(S2dHalfwords *arg0);
void func_8009C824(int arg0, int arg1);
void func_8009C88C(void);
void func_800838E0(u_char *arg0, u_char arg1);
void func_800846FC(void);
void func_8008B188(void);
void func_8008B1A8(void);
void func_80099310(int arg0, short arg1);
void func_80099328(int arg0);
void func_80099344(void);
void func_80099400(void);
void func_80099490(void);
void func_8009AF14(int arg0);
void func_8008B160(void);
void func_8008B240(void);
void func_800976E8(void);
void func_800979BC(void);
extern u_short *D_800A6AE8[];
u_short *func_8009770C(void);
void func_80097FAC(S2dUnk2240 *arg0);
void func_80098358(int *arg0, int *arg1, int arg2);
void func_80098380(S2dUnk2240 *arg0);
void func_8009874C(void);
void func_80098800(int arg0);
extern int D_800A6B04;
extern int D_800A6B08;
extern int D_800A6B20;
extern S2dUnk2240 D_800B2240[2];
extern short D_800B2CD0;
extern short D_800B2CD2;
extern int D_800B2CD4;
void func_8008B264(void);
int func_80098A08(int arg0, int arg1);
void func_80098A34(int *dst, int *src, int count);
void func_80098CD0(S2dTmd *arg0);
void func_80099228(void);
void func_80099250(S2dUnk08 *arg0, int arg1);
void func_8009B560(void);
void func_8009B860(void);
int func_8009D00C(u_short *arg0);
void func_8009D034(void);
void func_80084B8C(void);
void func_80084BE4(u_char *arg0, u_char arg1);
void func_80084D60(u_char *arg0, u_char *arg1, int arg2, int arg3);
extern u_char D_8009E4B8[];
extern u_char D_8009E510[];
extern u_char D_8009E8A4[];
struct RamUnk1DAC;
void func_8007071C(struct RamUnk1DAC *arg0);
int func_80099DE8(u_char *arg0);
void func_80099E18(void *arg0, short arg1, short arg2, short arg3, short arg4);
void func_80099E98(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
void func_8009AF30(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
                   u_char arg6);
void func_80099F70(void);
void func_8009AFB4(int arg0, int arg1);
void func_8009AFE4(void);
void func_8009B588(void);
void func_8009B5B4(void);
void func_8009CA10(void);
void func_8009CA40(void);
void func_8009CF74(void);
void func_8009CFDC(u_short arg0);
void func_800849E8(void);
void func_8008B114(void);
void func_8009C9DC(void);
void func_8009D6F0(int arg0);
void func_8009D724(void);
void func_8009D754(void);
void func_8009D84C(void *arg0);
void func_8009DA50(int arg0);
void func_8009506C(void);
void func_8002C59C(u_int *arg0, u_int *arg1);
void func_8002C704(POLY_FT4 *arg0);
void func_8002C650(void *arg0, int arg1);
void func_8002C678(void *arg0, int arg1);
void func_8002C77C(TILE_1 *arg0);
void func_8002C7B8(TILE *arg0);
int func_8002C43C(int arg0, int arg1);
int func_8002C374(int arg0, int arg1, int arg2, int arg3);
void func_8002A428(int *arg0, int *arg1);
void func_8002A448(int arg0, int arg1);
extern MATRIX D_8005FD94;

typedef struct S2dCoord {
    /* 0x00 */ u_long unk_00;
    /* 0x04 */ MATRIX coord;
} S2dCoord;

void func_8008F02C(VECTOR *arg0, SVECTOR *arg1, VECTOR *arg2, S2dCoord *arg3);
void func_8002A9A8(SVECTOR *arg0, MATRIX *arg1);
void func_8002A258(MATRIX *arg0, VECTOR *arg1);
void func_8002A288(MATRIX *arg0, VECTOR *arg1);
void func_8002A3B8(MATRIX *arg0);
void func_8002A3E8(MATRIX *arg0);
int func_8002A748(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, SVECTOR *arg3, u_int *arg4,
                  u_int *arg5, u_int *arg6, u_int *arg7, long *arg8, long *arg9);
void func_8003294C(POLY_FT4 *arg0, void *arg1, int arg2);
void func_80015D8C(int arg0, int arg1, int arg2);
void func_8002F96C(void *arg0);
void func_8002F97C(TIM_IMAGE *arg0);
void func_80082374(void);
void func_80082460(void);
void func_80082498(u_char arg0);
void func_80082824(void);
void func_80082B44(u_char arg0, u_char arg1, u_short arg2);
void func_80082BE8(u_char arg0, u_char arg1, u_short arg2);
int func_80082CA8(u_char arg0, u_char arg1, u_short arg2, u_short arg3);
void func_80082D5C(void);
void func_80082DEC(u_char arg0, u_char arg1);
void func_800846C4(u_short *src, u_short *dst, u_short count);
extern u_char D_8009F384[8];
extern u_char D_800BACA8;
void func_8007BCB4(short arg0, u_short *arg1, u_short arg2);
void func_8007BD48(short arg0, u_short *arg1, u_short arg2);
void func_8007BDD4(short arg0, u_short *arg1, u_short arg2, short arg3);
void func_8008AD74(void);
short func_8008AE40(short arg0);
void func_8008AEC0(void);
void func_8008C54C(void);
void func_8008CC74(void);
void func_8008FB24(void);
void func_8008D138(void);
void func_8008D414(void);
void func_8008D6D4(void);
void func_8008D9E8(void);
void func_8008E55C(void);
void func_80090344(int arg0);
void func_8009093C(void);
void func_80090A20(void);
void func_80090D54(int arg0);
void func_800927F8(void);
void func_8009B48C(void);
void func_8009B524(void);
void func_80081F78(void);
void func_80081FB8(int arg0);
void func_80082290(u_char arg0);
void func_800946B0(void);
void func_800949A4(int *arg0, int *arg1, int arg2);
void func_800949E4(void);
void func_80094A9C(void);
void func_80094B54(void);
void func_800988D8(u_long *image);
void func_80098968(short arg0, short arg1, short arg2, short arg3, void *arg4);
void func_8009899C(short arg0, short arg1, short arg2, short arg3, void *arg4);
extern int D_800A654C;
extern u_char D_800A6550[];
extern u_short D_800BAEBC;
extern short D_800BAEC0;
extern u_short D_800BB230;
typedef struct S2dAreaPrim {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_long code[2];
} S2dAreaPrim;

typedef struct S2dUnk1C4 {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_char pad_04[2];
    /* 0x06 */ u_short unk_06;
    /* 0x08 */ u_char pad_08[0x0A];
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char pad_14[4];
    /* 0x18 */ short unk_18;
    /* 0x1A */ short unk_1A;
    /* 0x1C */ u_char pad_1C[0x190];
    /* 0x1AC */ short unk_1AC;
    /* 0x1AE */ short unk_1AE;
    /* 0x1B0 */ u_char pad_1B0[6];
    /* 0x1B6 */ u_short unk_1B6;
    /* 0x1B8 */ u_char pad_1B8[2];
    /* 0x1BA */ u_short unk_1BA;
    /* 0x1BC */ u_char pad_1BC[4];
    /* 0x14 */ u_char pad_14[0x1A6];
    /* 0x1BC */ u_char pad_1BC[2];
    /* 0x1BE */ u_short unk_1BE;
    /* 0x00 */ short unk_00;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_char pad_08[4];
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u_char pad_10[2];
    /* 0x14 */ u_char pad_14[0x170];
    /* 0x184 */ int unk_184;
    /* 0x188 */ int unk_188;
    /* 0x18C */ int unk_18C;
    /* 0x190 */ u_char pad_190[4];
    /* 0x194 */ short unk_194;
    /* 0x196 */ short unk_196;
    /* 0x198 */ short unk_198;
    /* 0x19A */ u_char pad_19A[2];
    /* 0x19C */ int unk_19C;
    /* 0x1A0 */ int unk_1A0;
    /* 0x1A4 */ int unk_1A4;
    /* 0x1A8 */ u_char pad_1A8[4];
    /* 0x1B0 */ short unk_1B0;
    /* 0x1B2 */ short unk_1B2;
    /* 0x1B4 */ short unk_1B4;
    /* 0x1B6 */ short unk_1B6;
    /* 0x1B8 */ short unk_1B8;
    /* 0x1BA */ short unk_1BA;
    /* 0x1BC */ short unk_1BC;
    /* 0x1BE */ short unk_1BE;
    /* 0x1C0 */ short unk_1C0;
    /* 0x1C2 */ short unk_1C2;
    /* 0x1C4 */ u_char pad_1C4[0x30];
    /* 0x1F4 */ S2dAreaPrim unk_1F4[4];
} S2dUnk1C4;

void func_8009BCDC(S2dUnk1C4 *arg0, int arg1, int arg2, int arg3);
                   short arg6, short arg7, u_short arg8, short arg9, short arg10);
void func_8009BD98(S2dUnk1C4 *arg0);
u_short func_8009C058(S2dUnk1C4 *arg0);
u_char *func_8009BDF8(u_char *arg0, u_short *arg1);
void func_80084720(void);
void func_800858E8(u_char arg0);
void func_8008AEFC(int arg0);
void func_8008B5F8(int arg0);
void func_8008CB2C(void);
void func_8008FE50(void *arg0, int arg1);
void func_800901D4(void);
void func_8009029C(short arg0, short arg1, int arg2);
void func_80090738(void);
void func_80094D88(void);
void func_8009A884(int arg0, void *arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
void func_8009AF30(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
u_char *func_80099CCC(int arg0, u_char *arg1, int arg2);
void func_80099D70(u_char *arg0, u_char *arg1);
void func_80099DA0(u_char *arg0, u_char *arg1);

extern int D_800A64A4;
extern int D_800B2710;
extern int D_800B2714;
extern short D_800B4B24;
extern short D_800B4B26;
extern short D_800B4B28;
extern short D_800B4B2A;
extern int D_800B4B2C;
void func_8009B340(void);
void func_8009B444(void);
void func_80081A4C(void);
void func_8009B818(void);
void func_8009BE38(u_char *src, u_short *dst);
void func_8009BE80(u_char *src, u_short *dst);
short func_80095B04(void);
void func_80095B50(void);
void func_800998C8(void);
void func_800999C0(int arg0);
void func_80099A10(void);
void func_80099A60(void);
void func_80099B48(void);

typedef struct S2dPrimFt4 {
    /* 0x00 */ u_char pad_00[8];
    /* 0x08 */ short x0;
    /* 0x0A */ short y0;
    /* 0x0C */ u_char u0;
    /* 0x0D */ u_char v0;
    /* 0x0E */ u_char pad_0E[2];
    /* 0x10 */ short x1;
    /* 0x12 */ short y1;
    /* 0x14 */ u_char u1;
    /* 0x15 */ u_char v1;
    /* 0x16 */ u_char pad_16[6];
    /* 0x1C */ u_char u2;
    /* 0x1D */ u_char v2;
    /* 0x1E */ u_char pad_1E[6];
    /* 0x24 */ u_char u3;
    /* 0x25 */ u_char v3;
} S2dPrimFt4;

void func_80099C28(S2dPrimFt4 *prim, int u, int v, int w, int h);
u_char func_80082514(u_char arg0, u_char arg1);
void func_80083040(void);
void func_800830A8(void);
void func_8008D1B0(int arg0);
int func_8008D220(void);
void func_8008D274(void);
int func_8008D364(int arg0, int arg1, int arg2);
int func_80082674(void);
u_char func_800826CC(u_char arg0);
void func_80083118(void *arg0);
void func_800702B8(void);
void func_8006F14C(void *arg0);
void func_800862B4(void *arg0, int arg1, int arg2);
void func_80083174(void *arg0, int arg1);
void func_800834A4(void *arg0);
void func_80083500(void *arg0, int arg1);
void func_80083620(void *arg0, int arg1);
int func_8009117C(void);
void func_800963D8(u_char *arg0, int arg1, short *arg2);
int func_80096498(u_char *arg0, short arg1);
int func_80096504(u_short arg0, u_short arg1);
void func_8009B4C8(void);
int func_80082614(u_char arg0, u_char arg1);
int func_80025600(int arg0);
void func_80084280(void);
void func_800843D4(int arg0, int arg1);
void func_800844A4(int arg0, int arg1);
short func_80084518(u_short arg0);
short func_80084578(u_short arg0);
void func_800845D8(void);
void func_800902E4(int arg0, int arg1, int arg2, int arg3);
void func_80082568(void);
int func_800825CC(u_char arg0);
void func_800837A4(short arg0, int arg1);
void func_80083740(short arg0);
void func_80084C14(S2dCell *arg0, u_char *arg1, u_short arg2);
void func_80084C78(S2dCell *arg0, u_char *arg1, u_short arg2);
void func_80084CFC(S2dCell *arg0, u_char *arg1, u_short arg2);
void func_80084D60(S2dCell *arg0, u_char *arg1, u_char arg2, u_short arg3);
void func_80085794(short arg0, u_short *arg1, u_short arg2, short arg3);
void func_800857F8(short arg0, u_short *arg1, u_short arg2, u_short arg3);
void func_800854C4(short arg0);
void func_800876D4(void);
void func_800877C0(void);
void func_800878CC(void);
void func_80088150(void);
void func_80088370(void);
void func_80087D20(short arg0, short arg1, short arg2, short arg3, short *arg4, short *arg5);
void func_80087EC4(short arg0);
void func_80087FAC(short arg0, short arg1, short arg2, short arg3);
extern u_char *D_800A08EC[5];
extern S2dUnk10 D_800A0A70[];
extern S2dUnk10 D_800A0AF0[];
void func_800886A0(short arg0, short arg1);
void func_80088E58(short arg0, short arg1, short arg2, short arg3);
void func_80088708(u_char *arg0, u_char *arg1, short arg2);
extern int D_800B2C1C;
extern int D_800B2C20;
extern int D_800B2C24;
extern int D_800B2C28;
extern int D_800B2C2C;
extern int D_800B2C30;
extern int D_800B2C34;
extern int D_800B2C38;
extern int D_800B2C3C;
extern int D_800B2C40;
extern int D_800B2C44;
extern int D_800B2C48;
extern int D_800B2C4C;
extern int D_800B2C50;
extern int D_800B2C54;
extern int D_800B2C58;
extern int D_800B2C5C;
extern int D_800B2C60;
extern int D_800B2C64;
extern u_char D_800B2C68;
extern u_char D_800B2C69;
extern u_char D_800B2C6A;
extern int D_800B2C8C;
extern int D_800B2C90;
extern int D_800B2C94;
extern int D_800B2C98;
extern int D_800B2C9C;
extern u_short D_800B2CA0;
extern u_short D_800B2CA4;
extern u_short D_800B2CA8;
extern u_short D_800B2CAC;
extern u_short D_800B2CB0;
extern u_short D_800B2CB4;
extern u_short D_800B2CB8;
extern u_short D_800B2CBC;
extern u_short D_800B2CC0;
extern u_short D_800B2CC4;
int func_8008F6F8(int arg0);
void func_8008F760(void);
extern int D_800B3B18;
extern u_char D_800B3B1C;
extern u_char D_800B3B1D;
void func_8008FBD0(void);
extern u_char *D_800B3B20;
extern S2dTmd D_800B3B24;
void func_80095FA4(short arg0, short arg1, int arg2);
u_char func_80096014(short arg0, short arg1);
void func_8003404C(u_long *arg0);
extern int D_800A6398;
extern int D_800A639C;
int func_8008E0C8(int arg0);
void func_8008E1E4(void);
void func_8008E2BC(void);
void func_8008E39C(void);
void func_8008E47C(void);
void func_8008EF90(S2dTmd *arg0, int arg1);
extern S2dTmdSlot D_800B22E0[];

#endif /* INCLUDE_S2D_H */
