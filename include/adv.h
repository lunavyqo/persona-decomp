#ifndef INCLUDE_ADV_H
#define INCLUDE_ADV_H

#include "types.h"
#include "ram.h"

typedef struct AdvRow12 {
    /* 0x00 */ u_char unk_00[4];
    /* 0x04 */ short unk_04;
    /* 0x06 */ u_char unk_06[6];
} AdvRow12;

typedef struct AdvUnk20 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
} AdvUnk20;

void func_800697F0(int arg0);
typedef struct AdvActor {
    /* 0x00 */ u_char pad_00[0x2C];
    /* 0x2C */ u_short unk_2C;
    /* 0x2E */ u_char pad_2E[0x16];
} AdvActor;

typedef struct AdvUnk0E {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char unk_05;
    /* 0x06 */ u_short unk_06;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char unk_09;
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char unk_0B;
    /* 0x0C */ u_char unk_0C;
    /* 0x0D */ u_char pad_0D;
} AdvUnk0E;

typedef struct AdvUnk0C {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char pad_03;
    /* 0x04 */ short unk_04;
    /* 0x06 */ u_char unk_06;
    /* 0x07 */ u_char pad_07[5];
} AdvUnk0C;

typedef struct AdvRef0C {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ int unk_08;
} AdvRef0C;

typedef struct AdvCell8 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char pad_02[2];
    /* 0x04 */ int unk_04;
} AdvCell8;

typedef struct AdvUnk08 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ int unk_04;
} AdvUnk08;

typedef struct AdvCellMap {
    /* 0x00 */ u_char *unk_00;
    /* 0x04 */ AdvCell8 *unk_04;
    /* 0x08 */ u_char *unk_08;
    /* 0x0C */ AdvUnk0C *unk_0C;
    /* 0x10 */ u_char *unk_10;
    /* 0x14 */ AdvUnk08 *unk_14;
    /* 0x18 */ u_char *unk_18;
    /* 0x1C */ AdvUnk0E *unk_1C;
    /* 0x20 */ u_char *unk_20;
    /* 0x24 */ u_char unk_24;
    /* 0x25 */ u_char pad_25[11];
    /* 0x30 */ u_char unk_30;
} AdvCellMap;

extern AdvCellMap *D_800BD2E8;

void func_8006780C(u_char arg0, u_char arg1);
void func_80067834(int arg0, int arg1);
void func_80067888(int arg0, int arg1);
typedef struct AdvSlot {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
} AdvSlot;

typedef struct AdvPair8 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} AdvPair8;

extern u_char D_800B79D4[];
extern u_char D_800B79D8[];
extern u_char D_800B79E0[];
extern u_char D_800B79F0[];
extern u_char D_800B7A01[];
extern u_char D_800B8054[];
extern u_char D_800B8798[][16];
extern AdvRow12 D_800B8B90[];
extern AdvUnk24 D_800B9A14[];
extern short D_800B9A98;
extern short D_800B9A9A;
extern short D_800B9A9C;
extern short D_800B9A9E;
extern u_char D_800B27CC[];
extern u_short D_800B31CC[];
extern u_char D_800B3354[];
extern u_char D_800B3504[];
extern u_char D_800B37D4[];
extern u_char D_800B397C[];
extern u_short D_800B39BC[];
extern u_short D_800B39D4[];
extern u_short D_800B3A14[];
extern u_char D_800B3AE8[];
extern u_char D_800B3FC0[];
extern AdvPair8 D_800B45AC[];
extern u_char D_800B45EC[];
extern short D_800B45FC;
extern AdvPair8 D_800B4628[];
extern u_char D_800B4678;
extern u_char D_800B4679;
extern u_char D_800B4680[];
extern u_char D_800B48B4[];
typedef struct IntroView {
    /* 0x00 */ int a;
    /* 0x04 */ int b;
    /* 0x08 */ int c;
    /* 0x0C */ int d;
} IntroView;

extern IntroView D_80066114;
extern char D_80066124[];
extern char D_80066138[];
extern char D_8006614C[];
extern u_char D_800B9864[];
extern u_char D_800B9884[];
extern short D_800B98E2;
extern u_char D_800B98F0[];
extern u_char D_800B9930[];
extern short D_800BD0D0[1];
extern u_char D_800B6668[];
extern u_char D_800B6688[];
extern void *D_800B7970[];
extern AdvPair8 D_800B3FD8[];
extern u_char D_800B4020;
extern u_char D_800B4021;
extern u_short D_800B4026;
extern u_short D_800B7988;
extern int D_800BD040;
extern int D_800BD044;
extern int D_800BD048;
extern int D_800BD090;
extern int D_800BD094;
extern int D_800BD098;
extern short D_800BD0D8;
extern short D_800BD0DC;
extern SVECTOR D_800BD0E0[2];
extern u_char D_800BD0F4;
extern u_short D_800BD0F8;
extern u_short D_800BD0FC;
extern u_short D_800BD104;
extern short D_800BD114;

void func_80069814(void);
void func_8001DF4C(short arg0, short arg1, short arg2);

void func_8006737C(void);
void func_800676C4(void);
int func_800676FC(int arg0, int arg1);
int func_80067734(int arg0, int arg1);
extern u_char D_800BB96C[];
extern u_char D_800BB994[];
extern u_char D_800BB9A4[];
extern u_char D_800BB9A7[][9];
extern u_char D_800BBA5C[];

typedef struct AdvUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_short unk_0E;
} AdvUnk10;

typedef struct AdvUnk3E0 {
    /* 0x000 */ int unk_00;
    /* 0x004 */ u_char pad_004[0x9C];
    /* 0x0A0 */ int unk_A0;
    /* 0x0A4 */ u_char pad_0A4[0x1C];
    /* 0x0C0 */ int unk_C0;
    /* 0x0C4 */ u_char pad_0C4[0x3C];
    /* 0x100 */ int unk_100;
    /* 0x104 */ u_char pad_104[0xBC];
    /* 0x1C0 */ int unk_1C0;
    /* 0x1C4 */ u_char pad_1C4[0xC];
    /* 0x1D0 */ int unk_1D0;
    /* 0x1D4 */ u_char pad_1D4[0x1C];
    /* 0x1F0 */ int unk_1F0;
    /* 0x1F4 */ u_char pad_1F4[0xDC];
    /* 0x2D0 */ int unk_2D0;
    /* 0x2D4 */ u_char pad_2D4[0xEC];
    /* 0x3C0 */ AdvUnk10 unk_3C0;
    /* 0x3D0 */ AdvUnk10 unk_3D0[3];
} AdvUnk3E0;

extern AdvUnk3E0 *D_800BD100;

typedef struct AdvUnk44 {
    /* 0x00 */ u_char unk_00[6];
    /* 0x06 */ u_char unk_06[0x26];
} AdvUnk44;

extern struct RamUnk44 *D_800BD0F0;

u_char func_800AC3A8(u_char arg0);
u_char func_800AC498(u_char arg0);

extern short D_800BD738[];
extern int D_800B9948;

extern Unk10 D_800B99A4[];
extern short D_800BD0CC;
/* D_800B99E4 is D_800B99A4[4]. Each store relocates to its own symbol. */
extern u_char D_800B99E4;
extern u_char D_800B99E5;
extern short D_800B99E6;
extern short D_800B99E8;
extern void *D_800B99EC;
extern void *D_800B99F0;
extern short D_800B9AA0;
extern short D_800B9AA2;
extern short D_800B9ABC;
extern short D_800B9ABE;
extern short D_800B9AC0;
extern short D_800B9AC2;
extern void *D_800B9FFC[];

void func_800679B4(u_short arg0, u_short arg1, short arg2);
void func_80067A68(u_short arg0, u_short arg1, short arg2);
void func_80067AD8(void);
void func_80067B94(void);
void func_80067D54(void *arg0, short arg1);
void func_80067E1C(u_short arg0);
void func_80068F48(u_short arg0);
void func_80069288(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4);
extern u_short *D_800B97CC[];

void func_80068018(void);
extern AdvUnk10 D_800BD018;
extern u_short D_800BA010[2][15];
extern u_short D_800EB680;
extern u_short D_800EB684;

void func_800693F4(AdvUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
void func_80069784(AdvUnk10 *arg0);

void func_8006776C(u_char arg0, u_char arg1);
void func_800677BC(u_char arg0, u_char arg1);

void func_8001D304(short arg0, u_char arg1, short arg2);

void func_80067964(u_short arg0);
extern short D_800BD8A0;
extern u_char D_800BD898;

void func_8006C278(short arg0);
void func_8006766C(u_char arg0, int arg1, int arg2, int arg3);
void func_8001D964(int arg0);
short func_80067C64(u_int arg0, u_char *arg1, u_short arg2);
extern u_int D_800B22A4[];
void func_800692D0(u_char *arg0, u_short *arg1, u_short arg2, u_short arg3);
void func_80069310(u_short *dst, u_short value, u_short width, u_short height, u_short stride);
void func_8007CD80(short arg0, u_short *arg1, u_short arg2);
void func_8007CE14(short arg0, u_short *arg1, u_short arg2);
void func_8007CEA0(short arg0, u_short *arg1, u_short arg2, short arg3);
void func_8006936C(u_short *src, u_short *dst, u_short stride);
extern AdvUnk10 D_800BDA04;
extern AdvUnk10 D_800BDA14;
extern AdvUnk10 D_800BDA24;
extern AdvUnk10 D_800BDA34;
extern AdvUnk10 D_800BDA44;
extern AdvUnk10 D_800BDA54;
extern short D_800BDA6C;
extern u_char D_800BDA78[];
extern u_short D_800BD872[];
extern short D_800BD876;

extern AdvUnk44 D_8004B6D4[];

int func_80025600(int arg0);
typedef struct AdvEntry44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08[11];
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} AdvEntry44;

typedef struct AdvSeqEntry {
    /* 0x00 */ int *command;
    /* 0x04 */ void *data;
    /* 0x08 */ int delay;
    /* 0x0C */ u_short x;
    /* 0x0E */ u_short y;
    /* 0x10 */ u_short w;
    /* 0x12 */ u_short h;
} AdvSeqEntry;

typedef struct AdvLoadQueueEntry {
    /* 0x00 */ void *data;
    /* 0x04 */ RECT rect;
} AdvLoadQueueEntry;

typedef struct AdvEntry60 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char pad_04[30];
    /* 0x22 */ u_char unk_22;
    /* 0x23 */ u_char pad_23[61];
} AdvEntry60;

extern int D_800BD3D8;
extern u_char D_800BD3DC[];
extern AdvLoadQueueEntry D_800BD42C[];
extern AdvSeqEntry D_800BD8B8[16];

typedef struct AdvUnk14 {
    /* 0x00 */ u_long unk_00;
    /* 0x04 */ u_long unk_04[4];
} AdvUnk14;

extern int D_800BD734;
extern u_char D_800BDE14;
extern AdvUnk14 D_800BDE2C[];

typedef struct AdvSpin {
    /* 0x00 */ short x0;
    /* 0x02 */ short y0;
    /* 0x04 */ int pad_04;
    /* 0x08 */ short x1;
    /* 0x0A */ short y1;
    /* 0x0C */ int pad_0C;
    /* 0x10 */ short x2;
    /* 0x12 */ short y2;
    /* 0x14 */ int pad_14;
    /* 0x18 */ short x3;
    /* 0x1A */ short y3;
} AdvSpin;

extern AdvSpin D_800BDDC4;
extern u_long D_800BDE30;
extern u_long D_800BDE40;
extern u_long D_800BDE44;

void func_800673B4(u_char arg0);
void func_80067418(void *arg0, u_char arg1, u_short arg2, short arg3, short arg4);
void func_80067540(void *arg0, u_char arg1, int arg2, short arg3, short arg4);
void func_80069844(int arg0, int arg1, short arg2, short arg3, u_short arg4, u_short arg5);
void func_800698A8(void);
void func_80069A38(RECT *rect, void *data);
void func_80069AB0(void);

typedef struct AdvUnk8 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} AdvUnk8;

typedef struct AdvCopyRange {
    /* 0x00 */ u_char count;
    /* 0x01 */ u_char start;
} AdvCopyRange;

extern u_int D_800BAEE4[];
extern u_int D_800BB1AC[];
extern short D_800BB2FC[];
extern u_short D_800BB420[];
extern u_short D_800BB584[];
extern AdvCopyRange D_800BB740[];
extern AdvCopyRange D_800BB764[];

typedef struct AdvUnk34 {
    /* 0x00 */ u_char pad_00[0x2E];
    /* 0x2E */ u_short unk_2E;
    /* 0x30 */ u_short unk_30;
    /* 0x32 */ u_short unk_32;
} AdvUnk34;

#define D_80100000 ((AdvUnk34 *)0x80100000)

extern u_char *D_800BA280[];
extern u_char *D_800BA2B0[];
extern AdvPair8 *D_800BA88C[];
extern u_char D_800BA8A0[];
extern AdvRef0C D_800B848C[64];
extern u_char D_800BA8AC[];
extern u_char D_800BA8C4[];
extern short D_800BA930[][2];
extern u_char D_800BAA6C[];
extern u_char D_800BAAEC[];
extern short D_800BD0D2;
extern u_short D_800BD838[];
extern short D_800BD852;
extern int D_800BD9FC;
extern short D_800BC4E0[];
extern u_long *D_800BC430;
extern u_long *D_800BC434;
extern u_long *D_800BC438;
extern u_long *D_800BC43C;
extern u_long *D_800BC440;
extern u_long *D_800BC444;
extern u_long *D_800BC448;
extern u_long *D_800BC44C;
extern short D_800BCFAC;
extern int D_800BCFBC;
extern short D_800BCFD4;
extern short D_800BCFD8;
extern u_char D_800BCFE4;
extern short D_800BD144;
extern short D_800BD14C;
extern short D_800BD150;
extern short D_800BD154;
extern short D_800BD15C;
extern short D_800BD160;
extern short D_800BD3D4;
extern u_char D_800BD2EC;
extern u_char D_80041C44[];
extern short D_800BD3BC;
extern short D_800BD3C8;
extern short D_800BD3CC;

void func_80069228(u_char *arg0, u_short *arg1, int arg2, int arg3);
short func_8008FF24(u_short arg0);
short func_8008FF84(u_short arg0);

int func_80069414(AdvUnk10 *arg0);

void func_80069B38(void);
void func_80069B40(void);
void func_80069B50(u_long *image);
void func_80069CA0(u_long *image, u_short x, u_short y, u_short clut_x, u_short clut_y);
void func_80087334(void);
void func_80069E10(void);
void func_80067E60(void);
void func_8006A074(void);
void func_8008C990(short arg0, short arg1, short arg2, short arg3);
void func_80069B48(void);
void func_800833D0(u_char index);
void func_80083530(u_char index);
u_char func_80083690(short arg0);
void func_800836C8(short arg0);
int func_80083708(short arg0);
void func_80083740(short arg0);
void func_80083780(short arg0);
void func_800837C4(void);
void func_80083CFC(void);
void func_80083D80(void);
void func_80078540(short arg0);
void func_800785B8(short *arg0);
void func_800785E0(short *arg0);
void func_8007E7B8(void);
u_char func_8007E9A4(void);
int func_8007E9D0(int *arg0, u_char arg1);
void func_8007EBD4(short arg0, short arg1, short arg2);
u_char func_800845F4(u_char arg0, u_char arg1);
u_char func_800819D0(u_char arg0, u_char arg1);
u_char func_80081AF8(u_char arg0, u_char arg1, int arg2, u_char arg3);
u_char func_80081BB0(u_char arg0);
u_char func_80081A60(u_char arg0, u_char arg1);
u_char func_80081C50(struct AdvUnk2C *arg0);
void func_80081CC4(u_char arg0);
void func_80084670(u_char arg0, u_char arg1);
u_char func_80084748(u_char arg0, u_char arg1);
void func_800847D8(u_short arg0, u_short arg1);
void func_8008485C(int arg0);
void func_80084998(short x, short y, Unk801F19F8 *obj);
void func_80084A3C(short x, short y, u_char value, Unk801F19F8 *obj);
void func_80085448(int arg0);
void func_800855FC(void);
void func_80085C20(void);
void func_80085D1C(void);
int func_800846E4(u_char arg0, u_char arg1);
void func_8007C034(u_short *arg0, u_char arg1, u_char arg2, u_char arg3);
void func_8007C13C(u_short *arg0, u_char arg1);
void func_8007C1E0(u_short *arg0, u_char arg1);
void func_8007C250(u_short *arg0, u_char arg1);
void func_8007C2F4(u_short *arg0, u_char arg1);
void func_8007C32C(u_short *arg0, short arg1, short arg2, short arg3);
void func_8007C440(u_short *arg0, u_char arg1);
void func_8007C4B0(u_short *arg0, u_char arg1);
void func_8007C520(u_short *arg0, u_char arg1);
void func_8007FC78(void);
void func_8007FCEC(void);
void func_8007FD24(void);
u_char *func_8007EEE8(u_char *arg0, u_char *arg1);
u_char *func_8007EF28(u_char *arg0, int arg1, int arg2);
int func_8007EFE0(u_char arg0, int arg1, int arg2);
u_char func_8007F088(short arg0);
void func_8007FDB0(void);
void func_8007FE18(void);
void func_8007FEE8(void);
void func_800808B4(void);
u_char func_80078478(short arg0);
u_char func_800784FC(short arg0);
void func_8007E688(void);
void func_8007E790(void);
void func_80075EB0(void);
void func_80075F94(void);
void func_80076070(void);
void func_800761C4(void);
void func_80076AF4(void);
void func_80076BFC(void);
void func_80076E8C(void);
void func_80077220(void);
void func_800773F0(void);
void func_800774D4(void);
void func_80077558(void);
void func_80077704(void);
void func_800777A0(void);
void func_80077858(void);
void func_80077C0C(void);
void func_80077CE4(void);
void func_80077D68(void);
void func_80077F3C(u_char arg0);
void func_8007C590(u_short *arg0, u_char arg1);
void func_8007C5E4(u_short *arg0, u_char arg1);
void func_8007ECA4(int arg0, int arg1, int arg2);
void func_800810D4(void);
void func_80081248(void);
void func_80081130(int arg0);
void func_80083954(int arg0);
extern short D_800B2DD0;
extern short D_800B2DD2;
extern AdvPair8 D_800B2C1C[];
extern AdvPair8 D_800B2C74[];
extern u_char D_800B3008[];
extern u_char D_800B2E00[];
extern u_char D_800B2E18[];
extern u_char D_800B2E38[];
extern u_char D_800B2F0C[];
extern u_char D_800B2F18[];
extern u_char D_800B2F24[];
extern u_char D_800B2F30[];

void func_8006AE50(void);
void func_8006AEC0(void);
void func_8006AFB0(void);
void func_80078608(void);
void func_800790E8(void);
void func_8006B064(void);
void func_8007A72C(short arg0);
void func_8007D754(u_char arg0, short arg1);
void func_8007E494(void);
void func_8007E594(void);
void func_8006B138(void);
void func_8006E090(void);
void func_8006B198(void);
void func_8006B8BC(void);
void func_8006BF38(void);
void func_8006C5A8(void);
void func_8006C80C(void);
void func_8006CD98(void);
void func_8006D5EC(void);
void func_8006E184(void);
void func_8006E1E4(void);
void func_8006E934(void);
void func_8006EB70(void);
void func_8006F040(void);
void func_8006F3F0(void);
void func_8006F728(void);
void func_8007063C(void);
void func_800709E4(void);
void func_800715F8(void);
void func_8006E5BC(void);
short func_8006E6B4(int arg0);
void func_80071AE8(void);
void func_80071E54(void);
void func_80072104(void);
void func_800722F4(void);
void func_8006FF68(void *arg0);
struct RamUnk1DAC;
void func_80071538(struct RamUnk1DAC *slot);
void func_800710D4(void);
void func_80073514(int arg0, int arg1);
void func_800735AC(void);
void func_80073730(void);
void func_80074040(void);
void func_80076DF4(short arg0);
void func_80079600(int arg0, int arg1);
void func_8007BBBC(u_char arg0);
void func_8007BCE0(u_char row, u_char index);
void func_80084AE8(short *arg0, short *arg1, u_char arg2, u_char arg3, u_char arg4);
void func_80084BE8(void *arg0, void *arg1, int arg2, int arg3, int arg4, int arg5);
void func_80086F68(u_char arg0, u_char arg1, short arg2, short arg3);
void func_80086FE4(void);
void func_800870EC(void);
void func_800878E4(void);
void func_80087D6C(void);
void func_80087E50(void);
void func_80087FF0(void);
void func_80088170(void);
void func_800882F0(void);
void func_80088458(int arg0);
void func_800885FC(void);
void func_80088744(void);
void func_8008888C(void);
void func_800899B4(u_char arg0);
void func_80087F00(void);
void func_80087F08(void);
void func_80089DA0(void);
void func_80089DE8(void);
void func_8008A278(void);
void func_8008A354(void);
void func_8008C024(int arg0, int arg1);
void func_8008C510(void);

typedef struct AdvCoord {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ MATRIX coord;
} AdvCoord;

void func_8008C68C(SVECTOR *arg0, AdvCoord *arg1);
void func_8008C988(void);
void func_8008D534(AdvUnk10 *arg0);
void func_8008D61C(u_char arg0, u_char arg1, u_char arg2);
void func_8008D6D0(void);
void func_8008D6D8(u_char arg0);
void func_8008F2EC(u_char *arg0, u_char arg1);
void func_8009046C(short arg0);
void func_80090454(void);
void func_800AC620(int arg0);
void func_800AC63C(int arg0);
void func_800AC6E4(short arg0);
void func_80090134(void);
int func_800A3F0C(void);
void func_800A3F98(void);
void func_800A404C(void);
void func_800A42D4(void);
void func_800A45F0(void);
void func_800A4980(void);
void func_800A4F80(void);
void func_800A530C(void);
u_char func_800A5D0C(void);
int func_800A5D58(short arg0);
void func_800A5D7C(void);
void func_80090420(void);
void func_800905C4(void);
void func_8009061C(AdvPair8 *entry, u_char count);
u_int func_800A7124(void);
void func_800AC5EC(u_int amount);
int func_800AC658(void);
void func_800AF1D8(u_char arg0);
void func_800AF20C(void);
void func_800AF748(void);
void func_800AF8D4(u_char arg0, u_char arg1, u_char arg2, u_char arg3, u_char arg4);
void func_800B1FE8(u_char bit);
void func_800900FC(u_short *src, u_short *dst, u_short count);
int func_80096070(u_char arg0);
int func_80094B7C(int arg0, int arg1);
void func_80095160(short slot, short type);
int func_80095294(short slot, short type);
u_char func_80095C58(int arg0, short arg1);
u_char func_80095F30(int arg0, short arg1);
u_char func_80095FBC(short arg0);
int func_8009D434(short arg0);
int func_800960F4(u_char arg0, u_char arg1);
int func_80096130(u_char arg0);
int func_800961B4(u_char slot, u_char stat);
void func_800968B0(void);
void func_8009699C(void);
void func_80096AA8(void);
void func_80096EFC(short arg0, int arg1, int arg2, short arg3, short *arg4, short *arg5);
void func_800970A0(short arg0);
void func_80097188(short arg0, short arg1, short arg2, short arg3);
void func_80097230(short id);
void func_8009732C(void);
void func_8009754C(void);
void func_80097998(short arg0, short arg1);
void func_80097A00(u_char *arg0, u_char *arg1, short arg2);
u_char func_8009A0B4(short arg0);
void func_8009A0EC(void);
short func_8009A1B8(short arg0);
void func_8009B49C(void);
void func_8009B550(void);
void func_8009B758(void);
void func_8009BC60(void);
void func_8009BDE0(void);
void func_8009BF74(void);
void func_8009C478(void);
void func_8009D484(void);
void func_8009D520(void);
void func_8009D948(void);
void func_8009E0A8(void);
void func_8009EBE4(void);
void func_8009EC70(void);
void func_8009F120(void);
void func_8009F914(void);
void func_800A00D8(void);
void func_800A0DF4(void);
int func_800980D8(short arg0, short arg1, short arg2, short arg3);
void func_80098150(short arg0, short arg1, short arg2, short arg3);
int func_800A3CA8(short arg0);
int func_800A3CE4(int arg0, short index);
void func_800A975C(void);
void func_800A9820(void);
void func_800AAE78(short arg0);
void func_800A9858(void);
void func_800A9AA0(void);
void func_800A9F68(void);
void func_800AA1C8(void);
void func_800AA7E0(void);
void func_800AABC4(void);
void func_800AADB4(void);
u_char func_800AC2B0(u_int arg0);
void func_800B03AC(u_char arg0, u_char arg1, int arg2);
void func_800B0A04(u_char arg0);
void func_800B0B14(void);
void func_800B0DE8(int arg0);
void func_800B0E20(int arg0);
void func_8008D300(void);
void func_8008D82C(void);
void func_8008D86C(u_char arg0);
void func_8008DB44(u_char arg0);
void func_8008DC28(void);
void func_8008DD14(void);
u_char func_800AC2EC(u_int arg0);
void func_800AF19C(int arg0);
short func_800B2018(void);
short func_800A19A0(void);
int func_800A1D50(void);
int func_800A1E18(short arg0);
void func_800A19E0(void);
void func_800ABAF4(u_char arg0, u_char arg1);
void func_800ABB9C(u_char arg0, u_char arg1);
void func_800ABA80(void);
void func_800ABC38(u_char arg0, u_char arg1, u_char arg2);
void func_800ABC78(short arg0);
void func_800ABCF8(short arg0);
void func_800ABD78(short arg0);
void func_800ABDF8(short arg0);
void func_800AC328(u_char arg0);
void func_800AC368(u_char arg0);
void func_80090158(void);
u_char func_8009019C(u_char arg0);
u_char func_80090218(u_char arg0);
void func_80090294(u_char *arg0, u_char arg1, u_char arg2);
void func_80090320(u_char *arg0, short arg1, short arg2, u_char arg3);
u_char func_800AF288(u_char arg0);
u_char func_800B0EA8(void);
short func_800B0EEC(u_char arg0);
void func_8008C9F4(void);
void func_8008CD58(short arg0);
void func_800A70DC(void);
short func_800AC5D0(short arg0);
void func_800AC588(short arg0);
void func_800B0D28(void);
int func_800B0DA0(u_char arg0);
int func_800B0FC8(void);
void func_800A61D4(void);
void func_800A629C(short arg0);
short func_800A63A4(int slot, int id);
void func_800A6430(void);
void func_800A6480(void);
void func_800A68DC(void);
void func_800A7158(void);
void func_800A71A8(void);
void func_800A78D0(void);
void func_800AC7F0(void);
short func_800ACA1C(short arg0, short arg1);
short func_800ACA80(short arg0, short arg1);
int func_800B1014(u_char arg0);
void func_8008DE18(u_char arg0);
int func_8008DE94(u_char arg0, u_char arg1);
int func_8008DFF4(void);
u_char func_8008E04C(u_char arg0);
void func_8008E1A4(void);
short func_8008E2B4(u_char arg0);
void func_8008E550(u_char arg0, u_char arg1, u_short arg2);
void func_8008E5F4(u_char arg0, u_char arg1);
void func_8008FC8C(void);
void func_8008FDE0(int arg0, int arg1);
void func_8008FEB0(int arg0, int arg1);
int func_8008E6B4(u_char arg0, u_char arg1, u_short arg2, u_short arg3);
void func_8008E768(void);
void func_8008E7F8(u_char arg0, u_char arg1);
void func_8008EA4C(void);
void func_8008EAB4(void);
void func_8008EB24(void *arg0);
void func_8008EB80(void *arg0, int arg1);

extern u_char D_800BD130;
extern u_short D_800BD134;
void func_8008EEB0(void *arg0);
void func_8008EF0C(struct RamUnk1DAC *arg0, int arg1);
int func_800A3420(short arg0, short arg1);
void func_800B1878(u_char arg0, u_char arg1);
short func_800B198C(u_char id);
u_char func_800B19D4(u_char arg0, u_char arg1);
short func_800B1A30(void);
u_char func_800B1A74(u_char arg0);
void func_800B1AD0(u_char arg0, u_char arg1);
u_char func_800B1C9C(u_char arg0, u_char arg1, u_char arg2);
void func_800B1D20(u_char arg0, u_char arg1, int arg2, u_char arg3);
void func_800B1E88(int arg0, int arg1);
void func_800B1F68(int arg0, int arg1);
void func_8008CDA0(void);
void func_8008CE00(short arg0, short arg1);
void func_8008752C(short arg0, short arg1);
void func_8008C78C(int arg0);
void func_8008744C(int arg0, int arg1);
void func_8008760C(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
void func_8008777C(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
void func_80089EA0(int arg0);
void func_8008C09C(void);
void func_8008C334(void);
void func_8008C564(void);
void func_800867D8(void);
void func_80086ACC(void);
void func_800AE924(int arg0);
void func_800B2054(void *arg0, void *arg1, int arg2);
void func_8008A35C(void);
void func_8008CE88(short arg0, short arg1);
int func_8008CF10(short arg0, short arg1);
int func_8008CF84(short arg0, short arg1);
void func_800678E4(short arg0, short arg1, short arg2, u_char arg3, u_char arg4, u_char arg5,
                   u_short arg6, u_short arg7);
void func_80077F88(void);
short func_800782BC(void);
void func_80078370(void);
void func_8007CF5C(void);
void func_80079FE0(int arg0, int arg1);
void func_8007BDEC(u_char row, u_char index);
void func_8007BEF0(void);
void func_8007BF8C(u_char start, u_char count);
int func_8008DF94(u_char arg0, u_char arg1);
void func_800A7C1C(void);
void func_800A7CD0(void);
void func_800A7D30(void);
void func_800A83F8(void);
void func_800A84D4(void);
short func_800A85A4(short arg0);
void func_800A86C0(void);
void func_800A8C94(void);
void func_800A901C(void);
void func_800A93D0(void);
u_char func_800B0F68(u_char arg0);
void func_8008DEE8(void);
u_char func_8008DF4C(u_char arg0);
void func_8008F14C(short arg0);
void func_8008F1B0(short arg0, u_char arg1);
void func_8009064C(AdvUnk8 *arg0, u_char *arg1, u_short arg2);
void func_800906B0(AdvUnk8 *arg0, u_char *arg1, u_short arg2);
void func_80090734(AdvUnk8 *arg0, u_char *arg1, int arg2);
void func_80090798(AdvPair8 *dst, u_char *src, int arg2, int count);
void func_80090EFC(short arg0);
void func_80091CEC(void *arg0, short arg1, int arg2);
void func_800911CC(int arg0, u_short *arg1, int arg2, int arg3);
void func_80091230(short arg0, u_short *arg1, u_short arg2, u_short arg3);
void func_80091320(int arg0);
void func_80094A2C(void);
int func_80094B7C(int bit, int type);
void func_80094C50(short arg0, u_short *arg1);
void func_800AC158(void);
int func_800AC1E8(int arg0);
int func_800AC24C(int arg0);

typedef struct RamSlot2AC4 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
} RamSlot2AC4;

#endif /* INCLUDE_ADV_H */
