#ifndef INCLUDE_DNG_H
#define INCLUDE_DNG_H

#include "types.h"
#include "ram.h"
#include "name.h"

extern u_char D_8009A880[];
extern u_char D_8009A8D4[];
extern u_char D_8009A8FD;
extern u_char D_8009A938;
extern short D_8009BABC;
extern short D_8009BABE;
extern u_int D_8009C4C0;
extern u_char D_8009C7D4[];
extern u_char D_8009BAEC[];
extern u_char D_8009BB04[];
extern u_char D_8009BB24[];
extern u_char D_8009BBF8[];
extern u_char D_8009BC04[];
extern u_char D_8009BC10[];
extern u_char D_8009BC1C[];
extern u_char D_8009BC28[];
extern u_char D_8009BCF4[][10];
extern u_short D_8009BEB8[];

extern Unk10 D_8009CE54[];
extern short D_800A10FC;
/* D_8009CE94 is D_8009CE54[4]. Each store relocates to its own symbol. */
extern u_char D_8009CE94;
extern u_char D_8009CE95;
extern short D_8009CE96;
extern short D_8009CE98;
extern void *D_8009CE9C;
extern void *D_8009CEA0;

extern AdvUnk24 D_8009CEC4[];
extern u_short D_8009CF6C;
extern u_short D_8009CF6E;
extern u_short D_8009CF70;
extern u_short D_8009CF72;
extern void *D_8009D4AC[];
extern u_short D_8009D4C0[2][15];
extern u_char *D_8009D730[];
extern u_char *D_8009D760[];
extern u_char D_8009DD50[];
extern u_char D_8009DD5C[];
extern u_char D_8009DEC0[];
extern u_char D_8009DF40[];
extern u_short D_800A1102;
extern short D_800A1108;
extern short D_800A110C;
extern u_short D_800A190C[];
extern u_short D_800A1926;
extern u_short D_800A1946;
extern u_short D_800A194A;
extern short D_800A1978;
extern short D_800A1990;
extern u_int D_800A1AD8;
extern int D_800A1ADC[3];
extern int D_800A1AE8[3];
extern int D_800A1EE8;
extern int D_800A1EEC;
extern u_char D_800A1B68[];
extern int D_800A10F4;
extern u_char *D_800A10C8;
extern u_char *D_800A112C;
extern u_char *D_800A1150;
extern u_short D_800A1800;
extern u_short D_800A1802;
extern u_short D_800A1804;
extern u_int D_8009B434;
extern u_int D_8009B4B8;
extern u_int D_8009C040;
extern u_int D_8009C1F0;
extern u_int D_8009C668;
extern u_short D_8009C6A8[];
extern u_short D_8009C6C0[];
extern u_short D_8009C700[];
extern u_char *D_8009C818[];
extern int D_8009A884[];
extern u_char D_800A149C[];

void func_80074730(void);
typedef struct DngUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_short unk_0E;
} DngUnk10;

typedef struct DngUnk14 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char unk_04[16];
} DngUnk14;

typedef struct DngUnk44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char unk_04[32];
    /* 0x24 */ short unk_24;
    /* 0x26 */ u_char unk_26[30];
} DngUnk44;

void func_800771FC(u_char arg0, u_char arg1);
void func_80078B28(DngUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
int func_80078B48(DngUnk10 *arg0);
void func_80076F30(void *arg0, int arg1, u_short arg2, short arg3, u_short arg4);
typedef struct DngPair8 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} DngPair8;

extern DngPair8 *D_8009DD3C[];
extern DngPair8 D_8009B908[];
extern DngPair8 D_8009B960[];

typedef struct DngState {
    /* 0x0000 */ u_char pad_0000[0x1580];
    /* 0x1580 */ int unk_1580;
    /* 0x1584 */ int unk_1584;
    /* 0x1588 */ int unk_1588;
    /* 0x158C */ int unk_158C;
    /* 0x1590 */ int unk_1590;
    /* 0x1594 */ int unk_1594;
    /* 0x1598 */ u_char pad_1598[0x0C];
    /* 0x15A4 */ u_char unk_15A4;
    /* 0x15A5 */ u_char pad_15A5;
    /* 0x15A6 */ u_char unk_15A6;
    /* 0x15A7 */ u_char unk_15A7;
    /* 0x15A8 */ u_char unk_15A8;
    /* 0x15A9 */ u_char pad_15A9[0x03];
    /* 0x15AC */ int unk_15AC;
    /* 0x15B0 */ u_char unk_15B0;
} DngState;

extern DngState *D_800A1B7C;
extern u_int D_8009AF0C[];
extern u_int D_8009AF3C[];
extern u_short D_8009AF48[];
extern u_int D_8009AF58[];
extern u_int D_8009AF90[];
extern u_char D_800A1154;
extern u_char D_800A10E0;
extern u_char D_800A10B0;
extern u_char D_800A10F0;
extern struct RamUnk44 *D_800A1110;
extern u_char D_800A1114;
extern u_int D_800A10E4;
extern DngUnk10 *D_800A1128;
extern int D_800A1AF8;
extern DngUnk10 D_800A1B08;
extern DngUnk10 D_800A1B18;
extern DngUnk10 D_800A1B28;
extern DngUnk10 D_800A1B38;
extern DngUnk10 D_800A1B48;
extern short D_8009CF48;
extern short D_8009CF4A;
extern short D_8009CF4C;
extern short D_8009CF4E;
extern short D_8009CF50;
extern short D_8009CF52;

void func_8008CCBC(void);

void func_8006A0C8(void);
void func_8006A17C(void);
void func_8006A24C(void);
void func_8006A5C8(int arg0);
void func_8006A694(int arg0);
void func_8006BBA0(void);
void func_8006ABE4(int direction);
int func_8006ADE0(void);
void func_8006A294(void);
void func_8006B0EC(void);
void func_8006B154(void);
void func_8006B58C(void);
void func_8006E670(void);
void func_8006E998(void);
void func_8006FB08(void);
void func_80070000(int arg0, int arg1);
u_long *func_80071168(u_long *arg0);
void func_80071198(u_long *image, int arg1);
void func_8007123C(u_long *arg0, short arg1, short arg2);
void func_800712A0(u_long *arg0, short arg1, short arg2, short arg3);
void func_80071344(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7);
void func_800767D8(u_int arg0);
void func_80076D6C(void);
void func_800770B4(void);
int func_800770EC(int arg0, int arg1);
int func_80077124(int arg0, int arg1);

void func_80078E48(DngUnk10 *arg0);
void func_80078EB4(int arg0);
void func_80078ED8(void);

extern u_short D_800A1808[];
extern u_char D_800A196C;
extern short D_800A1970;

int func_80071410(u_char *arg0, u_char *arg1, NameGfxData *arg2, NameGfx *arg3, short arg4,
                  short arg5);
void func_80071518(u_short *arg0, u_short arg1);
void func_8007155C(u_short arg0);
void func_80071680(u_short arg0);
void func_80071760(void);
int func_8007764C(u_int arg0, u_char *arg1, u_short arg2);
void func_8007773C(void *arg0, short arg1);
void func_80077804(u_short arg0);
void func_8007798C(void);
void func_80072A18(void);
void func_80072AC8(int arg0);
void func_80072B10(int arg0);
void func_80073084(void);
void func_8007867C(u_short arg0);
void func_8007895C(u_char *arg0, u_short *arg1, int arg2, u_short arg3);
void func_80078A04(u_char *arg0, u_short *arg1, int arg2, int arg3);
void func_800789BC(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4);
void func_800700D4(void);
void func_800707E4(void);
void func_8007084C(void);
void func_80073774(void);
void func_800737C0(void);
void func_800739E4(void);
void func_80073D4C(void);
void func_80074CE4(int arg0);
void func_80068F28(int arg0);
typedef struct DngUnkC {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char pad_09[3];
    /* 0x0C */ u_int *unk_0C;
} DngUnkC;

typedef struct DngUnk0C {
    /* 0x00 */ u_char unk_00[0x0A];
    /* 0x0A */ u_short unk_0A;
} DngUnk0C;

typedef struct DngMemory {
    /* 0x00000 */ NameEntry unk_00000[160];
    /* 0x01680 */ u_char pad_01680[0x34CE4];
    /* 0x36364 */ NameEntry unk_36364;
    /* 0x36388 */ u_char pad_36388[0x82];
    /* 0x3640A */ u_short unk_3640A;
    /* 0x3640C */ u_char pad_3640C[6];
    /* 0x36412 */ u_short unk_36412;
    /* 0x36414 */ u_char pad_36414[0x88];
    /* 0x3649C */ NameEntry unk_3649C;
    /* 0x364C0 */ u_char pad_364C0[0x384BC];
    /* 0x6E97C */ u_int unk_6E97C[16][2];
    /* 0x6E9FC */ DngUnkC unk_6E9FC;
} DngMemory;

extern DngMemory *D_800A1EE4;
extern u_char D_800A10D4;
extern RECT D_800A10D8;
extern short D_800A10DA;
extern int D_800A1164;
extern int D_800A13E8;
extern DngUnk0C *D_800A1138;
extern u_char (*D_800A1140)[24];
extern u_short D_800A13F8;
extern u_short D_800A13FC;
extern u_short D_800A1400;
extern u_short D_800A1408;
extern u_short D_800A140C;
extern u_short *D_800A142C;
extern u_short D_800A1488;

typedef struct DngObject {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ MATRIX coord;
} DngObject;

void func_80071068(SVECTOR *arg0, DngObject *arg1);

void func_8001D304(short arg0, u_char arg1, short arg2);
void func_8001D964(short arg0);

void func_800732F0(void);
void func_80073358(void);
void func_800733AC(void);
void func_80073560(void);
void func_8007715C(u_char arg0, int arg1);
void func_800771AC(u_char arg0, int arg1);
void func_80072350(u_char arg0, short arg1);
void func_80077354(u_short arg0);
void func_800773A4(u_short arg0, u_short arg1, short arg2);
void func_80077454(u_short arg0, u_short arg1, short arg2);
void func_800774C0(void);
void func_8007757C(void);
void func_80077224(int arg0, int arg1);
void func_80077278(u_char arg0, u_char arg1);
typedef struct DngSlot {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ short unk_14;
    /* 0x16 */ short unk_16;
    /* 0x18 */ u_char unk_18[0x2C];
} DngSlot;

void func_8007705C(u_char arg0, int arg1, int arg2, int arg3);
void func_80078A44(u_short *dst, u_short value, u_short width, u_short height, u_short stride);
void func_80078AA0(u_short *arg0, u_short *arg1, u_short arg2);
void func_800929C4(void);
void func_80092A2C(void);
void func_80092AF8(void *arg0, int arg1);
void func_80092A9C(void *arg0);
void func_80092E84(void *arg0, int arg1);
void func_80092E28(void *arg0);
int func_80025600(int arg0);

void func_800772D4(short arg0, int arg1, int arg2, int arg3, u_char arg4, u_char arg5, u_short arg6,
                   u_short arg7);
typedef struct DngSeqEntry {
    /* 0x00 */ int *command;
    /* 0x04 */ void *data;
    /* 0x08 */ int delay;
    /* 0x0C */ u_short x;
    /* 0x0E */ u_short y;
    /* 0x10 */ u_short w;
    /* 0x12 */ u_short h;
} DngSeqEntry;

typedef struct DngLoadQueueEntry {
    /* 0x00 */ void *data;
    /* 0x04 */ RECT rect;
} DngLoadQueueEntry;

extern u_char D_800A1430;
extern short D_800A147C;
extern short D_800A1480;
extern int D_800A1498;
extern DngLoadQueueEntry D_800A14EC[];
extern DngSeqEntry D_800A1994[16];

typedef short DngShortRow[4];

extern int D_8009A980[];
extern int D_8009A990[];
extern DngShortRow *D_800A1490;
extern DngShortRow *D_800A1494;

void func_8006706C(void);
void func_80068DDC(int index, int row, int period);
void func_80068E94(u_char *arg0);
void func_80069D7C(void);
void func_80069E38(void);
void func_8006BA9C(void);
void func_8006E9CC(int arg0);
void func_80076108(u_short arg0);
void func_8007628C(void);
void func_800763B4(int arg0);
void func_80076428(int arg0);
void func_80076584(u_char *arg0, u_char arg1);
int func_800766A8(u_char arg0);
void func_80076DA4(u_char arg0);
void func_80076E08(int arg0, u_char arg1, int arg2, int arg3, u_short arg4);
void func_80078F10(int index, int arg1, int arg2, int arg3, u_short arg4, u_short arg5);
void func_80078F74(void);
void func_80079104(RECT *rect, void *data);
void func_8007917C(void);
void func_80079204(void);
void func_8007920C(void);
void func_80079214(void);
void func_800792AC(u_long *image, u_short x, u_short y, u_short clut_x, u_short clut_y);
void func_8007921C(u_long *image);
void func_80090A6C(void);
void func_80090A74(short x, short y, short w, short h);
void func_80091620(DngUnk10 *arg0);
void func_80091708(u_char arg0, u_char arg1, u_char arg2);
void func_800917BC(void);
void func_800917C4(u_char arg0);
void func_800870A4(u_short *arg0);
void func_800870CC(short *arg0);
void func_80092FA4(u_char *arg0, u_char arg1);
void func_800930C4(short arg0);
void func_80093128(short arg0, int arg1);
void func_80093264(short *arg0, u_char arg1);
void func_80094080(void);
void func_800943A0(void);
void func_8008CB8C(void);
void func_8008CC94(void);
int func_8008CEA8(void);
void func_8008D0D8(short arg0, short arg1, short arg2);
u_char *func_8008D3EC(u_char *arg0, u_char *arg1);
void func_8009436C(void);
void func_80094510(void);
void func_80094568(DngPair8 *arg0, u_char arg1);
void func_80094598(DngPair8 *arg0, u_char *arg1, u_short arg2);
void func_800945FC(DngPair8 *arg0, u_char *arg1, u_short arg2);
void func_80094680(DngPair8 *arg0, u_char *arg1, u_short arg2);
void func_800946E4(DngPair8 *arg0, u_char *arg1, u_char arg2, u_short arg3);
void func_80095118(int arg0, u_short *arg1, int arg2, int arg3);

typedef struct DngCdEntry {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02[4];
    /* 0x06 */ u_short unk_06;
} DngCdEntry;

extern DngCdEntry D_8009CD20[8];
extern u_char D_8009CD68;
extern u_char D_8009CD69;
extern u_short D_8009CD6E;

void func_8009517C(short arg0, u_short *arg1, u_short arg2, u_short arg3);
void func_8009526C(int arg0);
typedef struct DngItemRange {
    /* 0x00 */ short lo;
    /* 0x02 */ short hi;
} DngItemRange;

extern DngItemRange D_8009C8E8[];

int func_8008F3F0(int arg0, short arg1);
void func_8008F4C4(short index, u_short *dst);
u_char func_800902D4(short arg0);
u_char func_8009042C(int arg0, short arg1);
u_char func_80090704(int arg0, short arg1);
int func_80090790(short arg0);
int func_80090844(u_char arg0);
int func_800908C8(u_char arg0, u_char arg1);
int func_80090904(u_char arg0);
int func_80090988(u_char slot, u_char stat);
void func_80091918(void);
void func_80091958(u_char arg0);
void func_80086E5C(void);
u_char func_80086F64(short arg0);
u_char func_80086FE8(short arg0);
void func_8008702C(short arg0);
void func_800940A4(void);
void func_80090AD8(void);
void func_80090E44(short arg0);
void func_80090F74(short arg0, short arg1);
int func_80090FFC(short arg0, short arg1);
int func_80091070(short arg0, short arg1);
void func_800913EC(void);
void func_80084A60(void);
void func_80084B44(void);
void func_80084C20(void);
void func_80084D6C(void);
void func_80085670(void);
void func_80085760(void);
void func_800859E0(void);
void func_80085D4C(void);
void func_80085F08(void);
void func_80085948(short arg0);
void func_80085FDC(void);
void func_8008605C(void);
void func_80086354(void);
void func_800865D8(void);
void func_80086200(void);
void func_8008629C(void);
void func_80086700(void);
void func_800867D8(void);
void func_8008685C(void);
void func_80086A28(u_char arg0);
void func_80091C24(u_char arg0);
int func_80091F60(u_char arg0);
void func_8007B748(short arg0);
void func_8008B07C(u_short *arg0, u_char arg1);
void func_8008B124(void);
void func_8008B724(short arg0, u_short *arg1, short arg2);
void func_8008B7BC(short arg0, u_short *arg1, short arg2);
void func_8008B84C(short arg0, u_short *arg1, short arg2, short arg3);
void func_8008B0D0(u_short *arg0, u_char arg1);
void func_8008D1A8(int arg0, int arg1, int arg2);
u_char *func_8008D42C(u_char *arg0, int arg1, int arg2);
int func_8008D4E0(u_char arg0, int arg1, int arg2);
u_char func_8008D588(short arg0);
int func_80091EA8(u_char arg0, u_char arg1);
u_char func_80092008(void);
u_char func_80092060(u_char arg0);
void func_8007A390(void);
void func_8007A400(void);
void func_8007A4F0(void);
void func_8007A59C(void);
void func_8007A670(void);
void func_8007A6D0(void);
void func_8007ADD4(void);
void func_8007B430(void);
void func_8007BA70(void);
void func_8007BC48(void);
void func_8007C15C(void);
void func_8007C7D0(void);
void func_800870F4(void);
void func_80087BD4(void);
void func_80089218(short arg0);
void func_8008B90C(void);
void func_8008B9A0(void);
void func_8008BB68(void);
void func_8008BCE4(u_char arg0, short arg1);
void func_800821BC(void);
void func_80082254(void);
void func_800823D8(void);
void func_80082CD0(void);
void func_8008C9A0(void);
void func_8008CAA0(void);
int func_800940E8(u_char arg0);
int func_80094164(u_char arg0);
void func_800941E0(u_short *arg0, u_char arg1, u_char arg2);
void func_8009426C(u_short *arg0, short arg1, short arg2, u_char arg3);
void func_800943B8(short arg0);
void func_80094E48(short arg0);
void func_800970B0(void);
void func_8009719C(void);
void func_800972A8(void);
void func_80097B2C(void);
void func_800976FC(short arg0, short arg1, short arg2, short arg3, short *arg4, short *arg5);
void func_800978A0(short arg0);
void func_80097D44(void);
void func_80097988(short arg0, short arg1, short arg2, short arg3);
void func_80097A30(short id);
int func_800987B0(short arg0, short arg1, short arg2, short arg3);
void func_80098828(short arg0, short arg1, short arg2, short arg3);
void func_8006B9A0(void);
void func_8007D074(void);
void func_8007D168(void);
void func_8007D1C8(void);
void func_8007D598(void);
short func_8007D690(int arg0);
void func_8007D908(void);
void func_8007DB30(void);
void func_8007DFE8(void);
void func_8007E384(void);
void func_8007E6A0(void);
void func_8007F530(void);
void func_8007F8C0(void);
void func_800804B0(void);
void func_8008090C(void);
void func_80080C60(void);
void func_80080EF8(void);
void func_800810D0(void);
struct AdvUnk60;
void func_8007EEA8(struct AdvUnk60 *arg0);
void func_8007FF94(void);
void func_80095C38(struct AdvUnk60 *arg0, int arg1, int arg2);
void func_800803F0(u_char *arg0);
void func_80086A74(void);
void func_80086B6C(void);
short func_80086DA8(void);
void func_800880EC(int arg0, int arg1);
void func_8008A6A8(u_char arg0);
void func_8008A7CC(u_char row, u_char index);
void func_8008A8D8(u_char row, u_char index);
void func_8008A9DC(void);
void func_8008AA78(u_char start, u_char count);
void func_80090E8C(void);
void func_80090EEC(short arg0, short arg1);
int func_80091FA8(u_char arg0, u_char arg1);
void func_80093C04(void);
void func_80093D58(int arg0, int arg1);
void func_80093E28(int arg0, int arg1);
short func_80093E9C(u_short arg0);
short func_80093EFC(u_short arg0);
void func_80093F5C(void);

void func_8008AB20(u_short *arg0, u_char arg1, u_char arg2, u_char arg3);
void func_8008AC28(u_short *arg0, u_char arg1);
void func_8008ACCC(u_short *arg0, u_char arg1);
void func_8008AD3C(u_short *arg0, u_char arg1);
void func_8008ADE0(short *dst, u_char count);
void func_8008AE18(u_short *arg0, short arg1, short arg2, short arg3);
void func_8008AF2C(u_short *arg0, u_char arg1);
void func_8008AF9C(u_short *arg0, u_char arg1);
void func_8008B00C(u_short *arg0, u_char arg1);

void func_80091D08(void);
void func_80091DF4(void);
void func_80091E2C(u_char arg0);
void func_80091EFC(void);
void func_800921B8(void);
short func_800922C4(u_char arg0);
void func_800924D4(u_char arg0, u_char arg1, u_short arg2);
void func_80092578(u_char arg0, u_char arg1);
int func_80092638(u_char arg0, u_char arg1, u_short arg2, u_short arg3);
void func_800926EC(void);
void func_8009277C(u_char arg0, u_char arg1);

u_char func_8009A6FC(short arg0);
void func_8009A734(void);
short func_8009A800(short arg0);

void func_80094048(u_short *src, u_short *dst, u_short count);

extern u_int *D_800A1B84;
extern u_int *D_800A1B88;
extern u_char D_800A1B8C;
extern u_int *D_800A1BD4;
extern u_char D_800A1BE8;
extern u_int *D_800A1EC8;

void func_800750CC(int arg0, int arg1);
void func_80076210(void);
void func_80076504(u_short *arg0, u_char arg1, int arg2, int arg3, int arg4);
void func_80075060(int arg0);
void func_80098070(short arg0, short arg1);
void func_800980D8(u_char *arg0, u_char *arg1, short arg2);

typedef struct DngWordQuad {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
} DngWordQuad;

extern DngWordQuad D_8009AC24[];
extern int D_8009ACC4[][7];
extern int D_8009ADC0[];

#endif /* INCLUDE_DNG_H */
