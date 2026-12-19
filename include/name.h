#ifndef INCLUDE_NAME_H
#define INCLUDE_NAME_H

#include "types.h"

typedef struct NameSlot {
    /* 0x00 */ short value;
    /* 0x02 */ u_char pad_02[34];
} NameSlot;

typedef struct NameEntry {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ u_short unk_10;
    /* 0x12 */ u_short unk_12;
    /* 0x14 */ u_char unk_14;
    /* 0x15 */ u_char unk_15;
    /* 0x16 */ u_char unk_16;
    /* 0x17 */ u_char pad_17;
    /* 0x18 */ u_short unk_18;
    /* 0x1A */ u_short unk_1A;
    /* 0x1C */ short unk_1C;
    /* 0x1E */ short unk_1E;
    /* 0x20 */ u_int unk_20;
} NameEntry;

typedef struct NameRecord {
    /* 0x00 */ u_long unk_00;
    /* 0x04 */ u_long unk_04;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char unk_09;
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char unk_0B;
    /* 0x0C */ u_char unk_0C;
    /* 0x0D */ u_char pad_0D;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ u_char unk_12;
    /* 0x13 */ u_char pad_13;
} NameRecord;

typedef struct ImageInfo {
    /* 0x00 */ u_long flags;
    /* 0x04 */ u_short x;
    /* 0x06 */ u_short y;
    /* 0x08 */ u_short w;
    /* 0x0A */ u_short h;
    /* 0x0C */ u_long *pixels;
    /* 0x10 */ u_short clut_x;
    /* 0x12 */ u_short clut_y;
    /* 0x14 */ u_short clut_w;
    /* 0x16 */ u_short clut_h;
    /* 0x18 */ u_long *clut;
} ImageInfo;

typedef struct NameDataHeader {
    /* 0x00 */ u_long offsets[21];
} NameDataHeader;

typedef struct NameGfxData {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short pad_06;
    /* 0x08 */ u_char *unk_08;
    /* 0x0C */ u_char *unk_0C;
} NameGfxData;
typedef struct NameGfx {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ u_char unk_10;
    /* 0x11 */ u_char unk_11;
    /* 0x12 */ u_char unk_12;
    /* 0x13 */ u_char unk_13;
    /* 0x14 */ NameGfxData *unk_14;
    /* 0x18 */ short unk_18;
    /* 0x1A */ short unk_1A;
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_short unk_1E;
    /* 0x20 */ u_int unk_20;
} NameGfx;
typedef struct NameOtSlot {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_long *ot;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
} NameOtSlot;
#define D_80140000_HEADER ((NameDataHeader *)D_80140000_BASE)
extern u_char D_800683AC;
extern u_char D_800683AD;
extern u_char D_800683AE;
extern u_char D_800683AF;
extern u_char D_800683B0;
extern u_char D_800683EC;
extern volatile u_char D_800683ED;
extern u_short D_800683B4[][8];
extern u_short D_800683D4[];
extern signed char D_800683E4[];
extern short D_800683E8;
extern short D_800683EA;
extern u_char D_800683F0[];
extern u_char D_800683F4[];
extern u_char D_800683F8[];
extern u_short D_800683FC[];
extern NameRecord D_80068400[50];
extern u_short D_800687E8[][6][13];
extern u_char D_80069F18[];
extern u_short (*D_80069F44[])[10];
extern u_short D_80069FF4[12];
extern u_char D_8006A0E0[];
extern u_long D_8006A00C;
extern u_long D_8006A010;
extern u_char D_8006A0A8[3];
extern u_char D_8006A0CC[3];
extern u_long D_8006A018[32];
extern NameGfx D_8006A098;
extern NameGfx D_8006A0BC;
extern NameOtSlot D_8007A0E0[2];
extern u_int D_8007A130;
extern u_int D_8007A134;
extern u_int D_8007A158;
extern u_int D_8007A15C;
extern u_int D_8007A160;
extern u_int D_8007A1A4;
extern u_int D_8007A1A8;
extern u_int D_8007A1AC;
extern u_int D_8007A1B8[];
extern u_int D_8007A1BC;
extern u_int D_8007A1CC;
extern u_char D_8007A1E0[3];
extern NameGfx D_8007A1D0;
extern NameGfxData D_8007A1F4;
extern NameGfxData D_8007A204;
extern NameGfx D_8007A224;
extern u_char D_8007A234[3];
extern u_long D_8007A108[];
extern u_char D_8007A214[];
extern u_char D_8007A215[];
extern u_char D_8007A248;
extern u_char D_8007A24C[];
extern NameEntry D_8007A7DC[50];
extern u_char D_8007A7F0[];
extern NameGfxData D_8007A7CC;
extern NameSlot D_8007A7F8[];
extern NameSlot D_8007A7FA[];
extern u_short D_8007ABA0;
extern u_short D_8007ABA2;
extern u_int D_8007ABA8[1];
extern u_long D_8007AEC0[];
extern u_long D_8007AEF8;
extern u_long D_8007AEFC;
extern short D_8007AEE4;
extern NameGfxData D_8007AEE8;
extern u_short D_8007AF00;
extern short D_8007AF04;
extern short D_8007AF08;

void func_8001D304(short arg0, u_char arg1, short arg2);
void func_8001D374(short arg0, short arg1, short arg2);
void func_8001DF4C(short arg0, short arg1, short arg2);
int func_8001C2DC(void);
int func_8001CCDC(int arg0);
int func_8001CEF8(int arg0, short arg1, short arg2);
short func_8001E430(int arg0, short arg1);
short func_8001EBD8(int arg0, short arg1);
int func_8001F418(int arg0);
int func_80020200(void);
int func_80020280(short arg0, short arg1);
int func_80025600(int arg0);
int func_80025834(void);
int func_8002CC20(int arg0);
int func_80025650(int arg0);
void func_8002D0BC(int arg0);
void func_8002D250(RECT *rect, u_char arg1, u_char arg2, u_char arg3);
int func_8002D020(int arg0);
void func_8002D2E4(RECT *rect, void *data);
int func_80033198(u_short arg0, u_short arg1, u_short arg2, u_short arg3, u_short arg4);
void func_8003191C(u_long *arg0, u_long *arg1, int arg2);
void func_80032B10(u_long *arg0, u_long *arg1, int arg2);
void func_8003301C(u_long *arg0, u_long *arg1, int arg2);
void func_8003365C(int arg0, int arg1, int arg2, u_long *arg3);
int func_80033798(void);
void func_8003394C(void);
int func_800348FC(u_long *arg0);
void func_80034920(int arg0, int arg1, u_long *arg2);
void func_80034C50(u_long *src, ImageInfo *info);
int func_80067E5C(u_char *arg0, u_char *arg1, NameGfxData *arg2, NameGfx *arg3, short arg4,
                  short arg5);
void func_80067F64(u_short arg0, u_short arg1, u_short arg2, u_short arg3, u_short arg4,
                   u_short arg5, u_short arg6, u_short arg7, u_long arg8);
int func_800680AC(u_char arg0);
void func_80034D34(void *arg0);
void func_800681A8(int arg0, void *arg1, int arg2);
void func_800682AC(int arg0);

void func_8006657C(int arg0);
int func_800665B0(void);
int func_800665E8(void);
void func_8006692C(void);
void func_80066A24(void);
void func_80066AD8(void);
int func_80066B50(u_char arg0);
void func_80066D9C(short arg0, short arg1);
int func_80066F70(int chr, signed char kind);
int func_800671EC(int arg0, int arg1);
void func_80067340(u_char arg0);
void func_80067420(void);
int func_800678F0(void);
void func_80067B54(void);
void func_80067C74(int x, int y, int w, int h, void *data);
void func_80067CB0(u_long *image, int arg1);
void func_80067D54(volatile u_long *tim, short x, short y);
void func_80067DB8(u_long *tim, short x, short y, short count);
void func_800674CC(void);
int func_80065DA4(void);

#endif /* INCLUDE_NAME_H */
