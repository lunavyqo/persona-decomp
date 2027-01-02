#ifndef INCLUDE_CASINO_H
#define INCLUDE_CASINO_H

#include "types.h"
#include "name.h"

void func_800684D4(u_char *arg0);
void func_80068510(u_char *arg0, u_char *arg1, int arg2, short arg3);
extern u_char *D_800B1754;
extern u_long D_800B5A50;

int func_80025600(int arg0);
void func_80082DB8(int arg0);
void func_80082FA0(int arg0);

void func_80067490(void);
void func_80067588(void);
void func_800675F4(void);
void func_8007994C(void);
void func_80083F20(void);
void func_80084038(void);
void func_800842C4(void);
void func_80084460(void);
void func_80084864(void);
void func_800849D8(void);
void func_80084F54(void);
void func_80087A30(void);
void func_80089704(void);
void func_80089CA4(void);
void func_80089DD0(void);
void func_80089EF8(void);
void func_8008A108(void);
void func_8008A35C(void);
void func_8008A534(void);
void func_8008A824(void);
void func_8008AB24(void);
void func_8008AD04(void);
void func_8008B0D0(void);
void func_8008B218(void);
void func_8008B2B4(void);
void func_8008B52C(void);
void func_8008B660(void);
void func_8008BC78(void);
void func_8008E8B0(void);
void func_800676AC(void);
void func_80067840(void);
void func_80067DD4(void);
void func_80067E8C(void);
int func_80067F1C(short arg0);
void func_80067FC4(void);
void func_8006AD38(short arg0, short arg1, int arg2);
void func_8006AD80(short arg0, short arg1, short arg2, short arg3, u_short arg4, u_short arg5,
                   u_short arg6, u_short arg7, int arg8);
void func_8006AFB4(void);
void func_8007AE08(void);
void func_8007C7BC(void);
void func_8007C898(void);
void func_8007C918(void);
void func_8007CB6C(void);
void func_8007D0A4(void);

typedef struct CasinoEntry {
    /* 0x00 */ u_char unk_00[0x20];
    /* 0x20 */ u_short unk_20;
    /* 0x22 */ u_char unk_22;
    /* 0x23 */ u_char unk_23;
} CasinoEntry;

typedef struct CasinoTransform {
    /* 0x00 */ SVECTOR rot;
    /* 0x08 */ VECTOR trans;
    /* 0x18 */ VECTOR scale;
} CasinoTransform;

typedef struct CasinoGroup {
    /* 0x00 */ int unk_00;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ CasinoEntry *unk_08;
    /* 0x0C */ CasinoTransform *unk_0C;
} CasinoGroup;

typedef struct CasinoCardInfo {
    /* 0x00 */ u_char unk_00[0x0C];
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_char unk_0E;
    /* 0x10 */ short unk_10;
} CasinoCardInfo;

typedef struct CasinoCardData {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
} CasinoCardData;

typedef struct CasinoCardSet {
    /* 0x00 */ CasinoCardInfo *unk_00;
    /* 0x04 */ CasinoCardData *unk_04;
    /* 0x08 */ short *unk_08;
    /* 0x0C */ short *unk_0C;
    /* 0x10 */ CasinoGroup *unk_10;
} CasinoCardSet;

typedef struct CasinoCardTables {
    /* 0x00 */ CasinoCardInfo *unk_00;
    /* 0x04 */ CasinoCardData *unk_04;
    /* 0x08 */ short **unk_08;
    /* 0x0C */ short **unk_0C;
    /* 0x10 */ CasinoGroup *unk_10;
} CasinoCardTables;

typedef struct CasinoDrawEnv {
    /* 0x00 */ RECT clip;
    /* 0x08 */ short ofs[2];
    /* 0x0C */ RECT tw;
    /* 0x14 */ u_short tpage;
    /* 0x16 */ u_char dtd;
    /* 0x17 */ u_char dfe;
    /* 0x18 */ u_char isbg;
    /* 0x19 */ u_char r0;
    /* 0x1A */ u_char g0;
    /* 0x1B */ u_char b0;
} CasinoDrawEnv;

typedef struct CasinoDispEnv {
    /* 0x00 */ RECT disp;
    /* 0x08 */ RECT screen;
    /* 0x10 */ u_char isinter;
    /* 0x11 */ u_char isrgb24;
    /* 0x12 */ u_char pad0;
    /* 0x13 */ u_char pad1;
} CasinoDispEnv;

typedef struct CasinoDisplay {
    /* 0x00 */ CasinoDrawEnv *draw0;
    /* 0x04 */ CasinoDispEnv *disp0;
    /* 0x08 */ u_long *unk_08;
    /* 0x0C */ CasinoDrawEnv *draw1;
    /* 0x10 */ CasinoDispEnv *disp1;
    /* 0x14 */ u_long *unk_14;
} CasinoDisplay;

extern CasinoDisplay D_800AC4EC;
extern u_int D_800AC504;

typedef struct CasinoGlyphLine {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ void *unk_0C;
    /* 0x10 */ short *unk_10;
    /* 0x14 */ u_short *unk_14;
} CasinoGlyphLine;

void func_800295C8(void);
void func_8002A448(int arg0, int arg1);
CasinoDrawEnv *func_8002B7C8(CasinoDrawEnv *arg0, int arg1, int arg2, int arg3, int arg4);
CasinoDispEnv *func_8002B898(CasinoDispEnv *arg0, int arg1, int arg2, int arg3, int arg4);

typedef struct CasinoUnk28 {
    /* 0x00 */ u_char pad_00[2];
    /* 0x02 */ short unk_02;
    /* 0x04 */ u_char pad_04[0x24];
} CasinoUnk28;

typedef struct CasinoUnkF0 {
    /* 0x00 */ u_char unk_00[0x50];
    /* 0x50 */ double unk_50;
    /* 0x58 */ double unk_58;
    /* 0x60 */ u_char unk_60[0x08];
    /* 0x68 */ double unk_68;
    /* 0x70 */ double unk_70;
    /* 0x78 */ double unk_78;
    /* 0x80 */ u_char unk_80[0x18];
    /* 0x98 */ double unk_98;
    /* 0xA0 */ double unk_A0;
    /* 0xA8 */ u_char unk_A8[0x08];
    /* 0xB0 */ double unk_B0;
    /* 0xB8 */ double unk_B8;
    /* 0xC0 */ double unk_C0;
    /* 0xC8 */ u_char unk_C8[0x18];
    /* 0xE0 */ u_char unk_E0;
    /* 0xE1 */ u_char unk_E1;
    /* 0xE2 */ u_char unk_E2;
    /* 0xE3 */ u_char unk_E3;
    /* 0xE4 */ u_char unk_E4;
    /* 0xE5 */ u_char unk_E5[3];
    /* 0xE8 */ u_char unk_E8;
    /* 0xE9 */ u_char unk_E9[7];
} CasinoUnkF0;

void func_8002A258(MATRIX *arg0, VECTOR *arg1);
void func_8002A288(MATRIX *arg0, VECTOR *arg1);
void func_8002A3B8(MATRIX *arg0);
void func_8002A3E8(MATRIX *arg0);

extern u_short *D_800B1750;

extern u_short D_800A9C82;
extern u_char D_800AA934;
extern u_char D_800B5C78;
extern u_short D_800B1248;
extern u_char D_800B1CA0;
extern u_char D_800B5510;

void func_8006DFA4(void);
void func_8006E00C(void);
void func_8006E0EC(void);
void func_8006E1CC(void);
void func_8006E378(void);
void func_8006E4A4(void);
short func_8006E6D8(int arg0, short arg1, short arg2, short arg3);

void func_800681E8(u_char *arg0, u_char arg1, short arg2);
void func_800685B4(void);
void func_800685BC(void);
void func_800685C4(void);
void func_800685CC(void);
void func_800685D4(u_char *arg0);
void func_80068670(int *arg0);
void func_80068698(void);
void func_8007F074(u_char *arg0);
void func_8007F17C(void);
void func_8007FBE8(void);
typedef struct CasinoUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
} CasinoUnk10;

void func_800686A0(void);
void func_800686A8(CasinoUnk10 arg0);
void func_800686BC(void);
void func_800686C4(void);
void func_800686FC(CasinoDisplay *arg0);
void func_80068800(void);
void func_800689B8(void);
void func_80068AB4(void);
void func_80068BAC(void);
void func_80068CC8(void);
void func_80068DE0(void);
void func_80068EF8(void);
void func_80068FD0(void);
void func_80069250(void);
void func_80069348(void);
void func_80069464(void);
void func_80069540(void);
void func_80069698(void);
void func_800697D0(void);
void func_80069850(void);
void func_80069984(void);
void func_80069B04(void);
void func_80069B0C(CasinoDisplay *arg0);
void func_8007184C(int arg0, u_char *arg1, int arg2);
void func_80073340(void);
int func_80073BDC(u_char *arg0);
void func_80073D38(u_char *arg0);
int func_80073D68(u_char *arg0, u_char *arg1);
void func_80073ED0(u_char *arg0, u_char *arg1);
int func_80073F80(u_char *arg0, u_char arg1);
void func_80074020(int arg0, u_char *arg1);
void func_800740BC(int arg0, u_char *arg1, int arg2, int arg3);
void func_80074130(u_char arg0);
int func_80074274(u_char arg0);
void func_80074354(void);
void func_800743EC(void);
void func_800744FC(void);
void func_80075D38(void);
void func_80077784(void);
void func_80077884(void);
void func_8007796C(void);
void func_80077ACC(void);
void func_80077D34(void);
void func_80077FF0(void);
void func_800781F4(void);
void func_80078360(void);
void func_800785AC(void);
void func_80078CAC(void);
void func_800752FC(void);
void func_800754A8(void);
void func_80078C4C(void);
void func_80079834(void);
void func_8007983C(void);
void func_80079844(void);
void func_80078844(void);
void func_8007B91C(void);
void func_80078968(void);
void func_800798C0(void);
void func_80082478(void);
void func_80082BDC(void);
void func_80082D50(void);
void func_800832CC(void);
void func_80083334(u_char *arg0, u_char *arg1);
void func_80083394(u_char *arg0, u_char *arg1, u_char *arg2);
void func_80083814(u_char *arg0, u_char arg1);
void func_80085134(void);
int func_800835DC(u_char *arg0);
int func_80083690(int arg0);
void func_800836B8(u_char *arg0, u_char *arg1);
int func_8008394C(u_char *arg0);
u_char func_80083980(u_char *arg0);
u_char func_800839E4(u_char card);
void func_8008A034(void);
void func_8008A81C(void);
void func_8008ED44(void);
void func_8008FD0C(void);
void func_800950B4(u_int arg0);
void func_80095158(void);
void func_80095160(CasinoUnk28 *arg0);
int func_80092BD0(u_char arg0, int *arg1);
int func_80092DDC(CasinoUnkF0 *arg0);
void func_80092EF8(CasinoUnkF0 *arg0);
short func_800930EC(CasinoUnkF0 *arg0);
void func_800932F8(CasinoUnkF0 *arg0);
short func_8009341C(CasinoUnkF0 *arg0);
void func_80093980(CasinoUnkF0 *arg0);
void func_80093A1C(u_short *arg0);
void func_80093BC8(void);
void func_80093EFC(void);
void func_8006ACE4(short arg0, short arg1, u_short *arg2);
typedef struct CasinoRectQueue {
    /* 0x00 */ RECT *volatile rects;
    /* 0x04 */ u_long **data;
    /* 0x08 */ short count;
} CasinoRectQueue;

extern CasinoRectQueue D_800AAD80;
extern u_char D_800AADCC;
extern u_char D_800AADCD;
extern u_char D_800AADCE;
extern u_char D_800AADCF;
extern u_char D_800AADD0;
extern u_long *D_800A9920;
void func_8006B9C8(u_long *arg0, short arg1, short arg2, short arg3, short arg4);
void func_8006BA64(u_long *arg0, RECT *arg1);
void func_8006BAEC(void);
void func_8006BBA0(CasinoGroup *arg0, short arg1, short arg2, u_char arg3);
void func_8006BBF4(CasinoGroup *arg0);
void func_8006C16C(CasinoTransform *arg0);
extern CasinoCardSet D_800A5380[9];
extern CasinoCardSet D_800A55FC[6];
extern CasinoCardSet D_800A7604[3];

void func_80092488(void);
void func_800924D8(u_char arg0);
void func_80092544(u_char arg0);
void func_80092B30(u_char arg0);
void func_8006E668(short *arg0, int arg1, short arg2);
void func_80072F4C(void);
void func_8008C530(int arg0, int arg1, int arg2, int arg3);
void func_8008CEB0(short arg0);
void func_8008CF7C(short arg0);
void func_8008D048(void);
void func_8008E5CC(u_short arg0, u_short arg1);
void func_8008E624(u_short arg0);
void func_8008E6B0(void);
void func_8008E9FC(void);
void func_800908A4(void);
void func_80090DD0(void);
void func_80094764(void);
extern u_char D_800A41B4[];
void func_8008EB24(void);
void func_800914B0(void);
void func_80091508(void);
void func_80091788(u_int *arg0);
void func_80091834(void);
void func_80091A34(void);
void func_80091AE8(void);
void func_80091BB8(void);
void func_80091C48(void);
void func_80091CBC(void);
void func_80091E14(void);
void func_80092244(void);
void func_800923C0(void);

extern u_char D_800A9C60;
extern u_char D_800A9C61;
extern short D_800A9C64;
extern short D_800A9C66;
extern short D_800A9C68;
extern short D_800A9C6C;
extern short D_800A9C6E;
extern short D_800A9C70;
extern short D_800A9C72;
extern short D_800A9C74;
extern short D_800A9C76;
extern short D_800A9C78;
extern short D_800A9C7A;
extern short D_800A9C7C;
extern short D_800A9C7E;
extern u_short D_800A9CE4;
extern u_short D_800A9CE6;
extern u_char D_800A9CE9;
extern u_char D_800A9CEB;
extern u_char D_800A9CEC;
extern u_char D_800A9CF0;
extern u_char D_800A9E00;
extern u_char D_800A9E01;
extern u_char D_800A9E64;
extern u_char D_800A9E68;
extern u_char D_800A9DBC;
extern u_char D_800AA274;
extern u_char D_800AA278;
extern signed char D_800A9DC8[3][3];
extern short D_800B10A8;
extern signed char D_800B11EC[3][3];
extern short D_800B124A;
extern u_short D_800B1D0C;
extern u_short D_800B1D0E;
extern u_short D_800B1DFC;
extern u_short D_800B1DFE;
extern short D_800AA708;
extern short D_800AA70A;
extern short D_800AAD88;
extern u_char D_800B1F5C;
extern short D_800B1F88;
extern short D_800B1F8A;

extern u_char D_800AA264;
extern u_char D_800AA268[];
extern u_char D_800AAB28;
extern u_char D_800AABC0[];
extern u_char D_800AABC1;
extern u_char D_800B1288;

u_char func_800900A8(void);
extern CasinoGlyphLine D_80096380;

void func_8006A604(CasinoGlyphLine *arg0);

typedef struct CasinoGlyphPair {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ CasinoGlyphLine *unk_04;
} CasinoGlyphPair;

typedef struct CasinoUnk9 {
    u_char unk_00[9];
} CasinoUnk9;

typedef struct CasinoUnk12 {
    u_char unk_00[3];
    u_char unk_03[3];
    u_char unk_06[3];
    u_char unk_09[3];
} CasinoUnk12;

void func_80092740(u_char arg0, u_char arg1);
extern CasinoGlyphPair D_800A6BB8[];
void func_8007B090(void);
void func_8007B178(void);
void func_8007B2C8(void);
void func_8007B7AC(void);
void func_8007BA3C(void);
void func_8007BCEC(void);
void func_8007BE14(void);
void func_8007BF44(void);
void func_8007C08C(void);
void func_8007EA38(u_char *arg0);
void func_8007EAE8(void);
void func_8007EB24(void);
void func_8007EBC0(void);
void func_8007ED94(void);
void func_8008BFC4(int arg0, int arg1);
extern CasinoGlyphLine *D_800A4514;
void func_8008C02C(u_char arg0, short arg1, short arg2);
void func_8008C0B4(u_char arg0, u_char arg1);
extern CasinoGlyphPair D_800A4D14[];
void func_8008C148(u_char arg0, CasinoUnk9 arg1);
void func_8008C228(u_char arg0, CasinoUnk12 arg1);
void func_8008C9C8(void);
void func_8008CA74(void);
void func_8008DB38(void);
void func_8008DC44(CasinoGlyphLine *arg0, u_char *arg1);
void func_8008DD4C(u_short *arg0, int arg1);
void func_8008DD8C(u_short *arg0, u_short arg1);
void func_8008DE80(u_short *arg0, u_short arg1);
void func_8008DF34(void);
void func_8008EC80(void);
void func_8008ED04(void);

extern u_char D_800A9D74;
extern u_char D_800A9D78;
extern u_char D_800A9D79;
extern u_char D_800A9D7A;
extern u_char D_800A9D7B;
extern u_char D_800A9D7C;
extern u_char D_800A9D7D;
extern u_char D_800A9D7E;
extern u_char D_800A9D7F;
extern u_char D_800A9D80;
extern u_char D_800A9D81;
extern u_char D_800A9D82;
extern u_char D_800A9D83;

short func_8001E430(int arg0, short arg1);
short func_8001EBD8(int arg0, short arg1);
short func_8001EF18(short arg0);
void func_8001D304(short arg0, u_char arg1, short arg2);
void func_8001D964(short arg0);
void func_8001BE58(short arg0);

void func_8006E614(int arg0, int arg1, short *arg2);
void func_8006E740(u_short *arg0);
void func_8006E794(void);
void func_8006E80C(u_char arg0);
void func_8006E8A0(u_char *arg0);

extern u_char func_800951F8[];
extern u_char D_80095310[];
extern u_char D_80095458[];
extern u_char D_80095590[];
extern u_char D_80095658[];
void func_80075A4C(void);
void func_80075E80(void);
void func_80075F70(void);
int func_80083A44(u_char arg0, u_char arg1, u_char arg2, u_char arg3);
void func_80083C98(u_char *arg0, int arg1, int arg2, int arg3);
int func_80083D90(u_char *arg0, u_char arg1, int arg2, int arg3);

extern u_char D_80097478[];
extern u_char D_800975A0[];
extern u_char D_800976C8[];
extern u_char D_800A9D54;
extern u_int D_800AA938;
extern signed char D_800AAA0C[4][3];
extern u_char D_800AAA1C;
extern u_char D_800B0CCC;
extern u_char D_800B0CCD;
extern u_char D_800B0CD0;
extern u_char D_800B0CD1;
extern int D_800B0CD4;
extern u_char D_800B20DC;
extern u_char D_800B20E5;
extern u_char D_800B20E0;
extern u_char D_800B20E1;
extern u_char D_800B20E7;
extern u_char D_800B20EC;
extern int D_800B21B0;
extern u_int D_800B21A8;
extern u_char D_800B21AC;
extern u_char D_800B5A54[4][3];
extern u_char D_800B5D4C[4][3];
extern u_char D_800B5C48[];
extern u_char D_800B5C49;
extern u_char D_800B5C4A;
extern u_char D_800B5C4B;
extern u_char D_800B5C4C;
extern u_char D_800B5C7C[];
extern u_char D_800B5C7D;
extern u_char D_800B5C7E;
extern u_char D_800B5C7F;
extern u_char D_800B5C80;
extern u_char D_800B5C81;
extern u_char D_800B5C82;
extern u_char D_800B5C83;
extern u_char D_800B5C84;
extern u_char D_800B5C85;

extern u_char D_80097B00[];
extern u_char D_80097BCC[];
extern u_char D_80097C44[];
extern u_char D_80097CDC[];
extern u_char D_80097D54[];
extern u_char D_80097DEC[];
extern CasinoGroup D_80096D54;
extern u_char D_80096DC8[];
extern CasinoGroup D_8009DA00;
extern CasinoGroup D_80097824;
extern CasinoGroup D_8009796C;
extern CasinoGroup D_80097A68;
extern u_char *D_8009CF64;
extern u_char *D_8009CFCC;
extern u_char *D_8009D054;
extern CasinoGroup D_800978C8;
extern CasinoGroup D_8009D180;
extern CasinoGroup D_8009D1F8;
extern CasinoGroup D_8009D37C;
extern CasinoGroup D_8009D43C;
extern CasinoGroup D_8009D270;
extern CasinoGroup D_8009D2E8;
extern CasinoGroup D_8009D50C;
extern CasinoGroup D_8009D5CC;
extern CasinoGroup D_8009D878[2];
extern CasinoGroup D_8009D898[2];
extern CasinoGroup D_8009FD28[];
extern CasinoTransform D_800A9E6C[];
extern CasinoGroup D_8009FE78;
extern CasinoGroup D_8009FEA8;
extern u_char D_800A9988;
extern u_char D_800A998C;
extern u_char D_800A9C5C;
extern u_char D_800A9CF4;
extern u_char D_800A9D50[];
extern u_char D_800AAC54;
extern u_char D_800AAC58;
extern u_char D_800AAC5C;
extern int D_800AAC78;
extern u_char *D_800A6C8C;
extern u_char *D_800A6CE0;
extern CasinoGroup *D_800A6DC4;
extern u_char *D_800A6E18;
extern u_char *D_800A6E74;
extern u_char *D_800A6ED0;
extern CasinoGroup *D_800A7390;
extern CasinoGroup *D_800A7418;
extern CasinoGroup *D_800A74A0;
extern u_char D_800A9B44;
extern u_char D_800A9B45;
extern u_char D_800A9B46;
extern u_char D_800A9B98;
extern u_short *D_800A9B9C;
extern u_char D_800A9BA0;
extern u_char D_800AA254[];
extern u_char D_800B0D20[];
extern signed char D_800B0D26;
extern signed char D_800B0D27;
extern signed char D_800B0D29;
extern int D_800B1284;
extern u_char D_800B2128[];
extern u_char D_800B2129;
extern u_char D_800B212A;
extern u_char D_800B212B;
extern u_char D_800B212C;
extern u_char D_800B212D;
extern u_char D_800B212E;
extern u_char D_800B212F;
extern u_int D_800AAC8C[11];
extern u_char D_800AC364[];
extern u_char D_800AC36C;
extern u_char D_800AC480;
extern u_char D_800AC481;
extern u_char D_800AC482;
extern u_short D_800AC484;
extern u_char D_800AC486;
extern u_char D_800AC487;
extern u_char D_800AC488;
extern u_char D_800AC489;
extern u_char D_800AC48A;
extern u_char D_800AC493;
extern u_char *D_800B5418[5];
extern u_char D_800B5488;
extern u_int D_800B175C;
extern u_char D_800B1D04[];
extern u_char D_800B2154;
extern u_char D_800B1D05;
extern u_char D_800B1D08;
extern u_char D_800B2208;

typedef struct CasinoMove10 {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_char *unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
} CasinoMove10;

extern CasinoMove10 D_800A9924;
void func_8006C234(CasinoMove10 arg0);
extern CasinoMove10 D_800A9934;
void func_8006C75C(CasinoMove10 arg0);
void func_8006C1C0(u_char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
void func_8006C6E8(u_char *arg0, int arg1, int arg2, int arg3, u_short arg4, u_short arg5);
void func_80076A78(void);
void func_80076ADC(void);
void func_80076C48(void);
void func_80076E94(void);
void func_80077C10(void);
void func_80077C84(void);
void func_80077F8C(void);
void func_800798C8(void);
void func_80078190(void);
void func_80079618(void);
void func_800796F4(void);
void func_80079774(int arg0);
void func_8007D710(void);
void func_8007D774(void);
void func_8007D948(void);
void func_8007DBA4(int arg0, int arg1);
void func_8007DF5C(int arg0, int arg1);
void func_8007E0C8(int arg0, int arg1);
void func_8008124C(int arg0);
void func_80081708(u_char arg0, short arg1);
void func_800817EC(u_char *arg0, u_char arg1, u_char arg2);
void func_80081620(u_char arg0, short arg1);

typedef struct CasinoPool {
    /* 0x00 */ u_short *unk_00[2];
    /* 0x08 */ short *unk_08[2];
    /* 0x10 */ short unk_10[2];
} CasinoPool;

typedef struct CasinoTrail {
    /* 0x00 */ short unk_00[2][8];
    /* 0x20 */ short unk_20[2][8];
    /* 0x40 */ u_char unk_40[2][8];
    /* 0x50 */ u_short unk_50[2];
} CasinoTrail;

typedef struct CasinoPoolEntry {
    /* 0x00 */ u_char pad_00[0x08];
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ u_char unk_0C;
    /* 0x0D */ u_char unk_0D;
    /* 0x0E */ u_short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char unk_14;
    /* 0x15 */ u_char unk_15;
    /* 0x16 */ u_short unk_16;
    /* 0x18 */ short unk_18;
    /* 0x1A */ short unk_1A;
    /* 0x1C */ u_char unk_1C;
    /* 0x1D */ u_char unk_1D;
    /* 0x1E */ u_char pad_1E[2];
    /* 0x20 */ short unk_20;
    /* 0x22 */ short unk_22;
    /* 0x24 */ u_char unk_24;
    /* 0x25 */ u_char unk_25;
    /* 0x26 */ u_char pad_26[2];
} CasinoPoolEntry;

typedef struct CasinoQueueEntry16 {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
} CasinoQueueEntry16;

typedef struct CasinoQueue16 {
    /* 0x00 */ CasinoQueueEntry16 *unk_00[2];
    /* 0x08 */ short *unk_08[2];
    /* 0x10 */ short unk_10[2];
} CasinoQueue16;

typedef struct CasinoQueueEntry8 {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} CasinoQueueEntry8;

typedef struct CasinoQueue8 {
    /* 0x00 */ CasinoQueueEntry8 *unk_00[2];
    /* 0x08 */ u_short *unk_08[2];
    /* 0x10 */ u_short *unk_10[2];
    /* 0x18 */ short *unk_18[2];
    /* 0x20 */ short unk_20[2];
} CasinoQueue8;

extern CasinoQueue16 D_800B5D58;
extern CasinoQueue8 D_800A9964;
extern CasinoPool D_800A9C88;
extern u_char D_800B1FE0;
extern CasinoTrail D_800B1FE4;
extern u_short D_800B1744;
extern CasinoPoolEntry *D_800B1748[2];
extern int D_800AA8A0;

void func_8006B680(void);
void func_8006B74C(short arg0, short arg1, u_char arg2);
void func_8006B870(void);

extern CasinoCardTables D_8009FEB8;

void func_80083B10(int arg0, u_char arg1, int arg2, int arg3);
int func_80083A98(u_char arg0);
int func_80083DD8(u_char card);
int func_80083E30(u_char arg0, u_char arg1);
void func_80083BE4(u_char arg0, int arg1);
void func_8006B130(short arg0, short arg1, short arg2, short arg3, u_short arg4, u_short arg5,
                   int arg6);
void func_8006B2F4(void);
void func_8006BE80(CasinoCardSet *arg0);

typedef struct CasinoUnk18 {
    /* 0x00 */ u_char unk_00[0x08];
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ u_char unk_0C[0x04];
    /* 0x10 */ u_char unk_10;
    /* 0x11 */ u_char unk_11;
    /* 0x12 */ u_short unk_12;
    /* 0x14 */ u_short unk_14;
    /* 0x16 */ u_char unk_16[0x02];
} CasinoUnk18;

typedef struct CasinoUnk18List {
    /* 0x00 */ CasinoUnk18 *entries[8];
    /* 0x20 */ short unk_20[8];
    /* 0x30 */ short unk_30[8];
    /* 0x40 */ short count;
} CasinoUnk18List;

extern CasinoUnk18List D_800AC508;

typedef struct CasinoUnk14 {
    /* 0x00 */ u_char unk_00[4];
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char unk_05[9];
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ short unk_10;
    /* 0x12 */ u_char unk_12[2];
} CasinoUnk14;

typedef struct CasinoUnk14List {
    /* 0x00 */ CasinoUnk14 *entries[8];
    /* 0x20 */ short unk_20[8];
    /* 0x30 */ short unk_30[8];
    /* 0x40 */ short count;
} CasinoUnk14List;

extern CasinoUnk14List D_800A9C10;

extern CasinoUnk18 D_8009AEE4;
extern CasinoUnk18 D_8009AF2C;
extern CasinoUnk18 D_8009AFBC[2];
extern u_short D_8009AFC4;
extern u_short D_8009AFC6;
extern u_short D_8009AFDC;
extern u_short D_8009AFDE;
extern CasinoUnk18 D_8009AFEC;
extern CasinoUnk18 D_8009B01C;
extern CasinoUnk18 D_8009B034[][4];
extern CasinoUnk18 D_8009B07C[2][4];
extern CasinoUnk18 D_8009B0F4[][7];
extern short D_8009AEEC;
extern short D_8009AEEE;
extern u_char D_8009AEF4;
extern u_char D_8009AF3C;
extern u_char *D_80096C18;
extern u_char *D_80096C70;
extern u_char D_80097074[];
extern u_char D_8009710C[];
extern u_char D_800971D8[];
extern u_char D_800972A4[];
extern u_char D_800972DC[];
extern u_char D_80097314[];
extern u_char D_8009734C[];
extern u_char D_800973F8[];
void func_80069FD8(u_char *arg0, u_char arg1);
void func_8006B51C(int arg0, short arg1, u_short arg2);
void func_8006B590(short arg0, u_short arg1);
void func_8006D230(int arg0, int arg1, u_char arg2, u_char arg3, u_char arg4, u_short arg5);
int func_8006D9D8(CasinoUnk18 *arg0);
int func_8006DC58(CasinoUnk14 *arg0);
void func_8006E9FC(void);
void func_8006EB58(void);
void func_8006EC00(void);
void func_8006EDCC(void);
void func_8006EF64(void);
void func_8006F068(void);
void func_8006F1C8(void);
void func_8006F33C(void);
void func_8006F530(void);
void func_8006F6CC(void);
void func_8006F800(void);
void func_8006FCA0(void);
void func_8006FFA0(void);
int func_80070564(int arg0, u_char arg1);
void func_800705E0(void);
void func_800706C4(void);
void func_80070934(void);
void func_800712B8(void);
void func_8007135C(void);
void func_80071F00(void);
void func_80072018(void);
void func_800722C8(void);
void func_80072358(void);
void func_8007263C(u_char arg0, CasinoGroup *arg1, int arg2, int arg3);
void func_80072A38(u_char arg0);
void func_800724F8(void);
void func_800725B4(void);
void func_80073514(int arg0, int arg1);
void func_800735D0(int arg0, int arg1);
void func_80073950(int arg0, int arg1);
void func_80072C28(void);
extern short D_800957BC[];
extern u_char D_80096AA8[];
extern u_char *D_800A2C0C;
extern CasinoGroup D_800A2CE0[];
extern u_char D_800A9BE0[];
extern u_char D_800A9BED[];
extern u_char D_800A9C07;
extern signed char D_800A9C08;
extern u_int D_800AA82C;
extern u_char D_800B0ED0[];
extern u_short D_800B0EFA;
extern u_char D_800B0F24[];
extern u_char D_800B0F39[];
extern u_char D_800B0FB7[];
extern u_char D_800B0FD0;
extern u_char D_800B0FD1;
extern u_char D_800B0FD2;
extern u_char D_800B0FD3;
extern u_char D_800B0FD4;
extern u_char D_800B0FD5;
extern u_char D_800B0FD8;
extern u_int D_800B2088;

typedef struct CasinoGroupMove {
    /* 0x00 */ SVECTOR rot;
    /* 0x08 */ VECTOR trans;
    /* 0x18 */ VECTOR scale;
    /* 0x28 */ CasinoGroup *group;
    /* 0x2C */ short unk_2C;
} CasinoGroupMove;

void func_8006CC94(CasinoGroupMove arg0);
void func_8006C0AC(CasinoCardSet *arg0);
void func_8006CBD0(CasinoGroup *arg0, short arg1, short arg2, int arg3, short arg4, int arg5,
                   int arg6, int arg7, int arg8, int arg9, int arg10);
void func_80077014(void);
void func_80077188(void);
void func_80077394(void);
void func_80070204(u_int arg0);
void func_80070464(u_int *arg0);
void func_8008513C(void);
void func_8008521C(void);
void func_800853C8(void);
void func_800855AC(void);
void func_800856E8(void);
void func_80085B2C(u_char arg0);
void func_80085BBC(u_char flag);
void func_80085C6C(void);
void func_80086438(signed char arg0, u_char arg1);
void func_800866A8(signed char arg0, u_char arg1);
void func_80086774(signed char arg0, u_char arg1);
void func_80088274(int arg0);
void func_80086F58(void);
void func_800881B0(int arg0);
void func_80088338(int arg0);
void func_800804FC(u_char **arg0, short arg1, short arg2);
void func_800805AC(u_char arg0);
void func_800807E4(u_char arg0, u_char arg1, int arg2);
void func_80080854(u_char arg0, int arg1);
void func_80080934(u_char arg0, int arg1);
void func_800809EC(u_char arg0, int arg1);
void func_80080A7C(void);
void func_80080AFC(void);
void func_80080B7C(void);
void func_80080BFC(void);
void func_80080C7C(u_char *arg0);
void func_80080CEC(u_char mode);
void func_80080E64(u_char mode);
void func_800887A0(u_char *arg0, signed char *arg1, signed char *arg2);
void func_80088810(signed char arg0, u_char *arg1, signed char *arg2, signed char *arg3);
void func_80088B88(u_char *arg0, u_char arg1);
void func_800891F4(u_char *arg0);
typedef struct CasinoDoubles {
    /* 0x00 */ double unk_00;
    /* 0x08 */ double unk_08;
    /* 0x10 */ double unk_10;
} CasinoDoubles;

void func_80094230(CasinoDoubles arg0, SVECTOR *arg1);
void func_80094320(CasinoDoubles arg0, VECTOR *arg1);
void func_800943D8(CasinoCardSet *arg0, CasinoTransform arg1);
void func_8009429C(CasinoDoubles arg0, VECTOR *arg1);

typedef struct CasinoNineBytes {
    /* 0x00 */ u_char bytes[9];
} CasinoNineBytes;

extern CasinoNineBytes D_800671C8;

void func_80073218(void);

#endif /* INCLUDE_CASINO_H */
