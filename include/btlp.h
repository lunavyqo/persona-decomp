#ifndef INCLUDE_BTLP_H
#define INCLUDE_BTLP_H

#include "types.h"
#include "slus.h"

typedef struct BtlpTextRow {
    /* 0x00 */ u_char *text;
    /* 0x04 */ short x;
    /* 0x06 */ short y;
} BtlpTextRow;

typedef struct BtlpPrim28 {
    /* 0x00 */ u_int tag;
    /* 0x04 */ u_char pad_04[4];
    /* 0x08 */ u_int xy0;
    /* 0x0C */ u_char pad_0C[4];
    /* 0x10 */ u_int xy1;
    /* 0x14 */ u_char pad_14[4];
    /* 0x18 */ u_int xy2;
    /* 0x1C */ u_char pad_1C[4];
    /* 0x20 */ u_int xy3;
    /* 0x24 */ u_char pad_24[4];
} BtlpPrim28;

typedef struct BtlpPart70 {
    /* 0x00 */ BtlpPrim28 prims[2];
    /* 0x50 */ SVECTOR verts[4];
} BtlpPart70;

typedef struct BtlpPartList {
    /* 0x00 */ int count;
    /* 0x04 */ BtlpPart70 parts[1];
} BtlpPartList;

typedef struct BtlpUvQuad {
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
} BtlpUvQuad;

typedef struct BtlpUnk8 {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char unk_05;
    /* 0x06 */ u_char unk_06;
    /* 0x07 */ u_char unk_07;
} BtlpUnk8;

extern int D_800CE978;
extern int D_800CE97C;
extern int D_800CEB80;
extern int D_800EB9B0;
extern int D_800EBDAC;
extern int D_800F79D4;

extern int D_800CEBA0;

extern int D_800CD8A0;
extern u_char D_800CD8A6;
extern u_char D_800CD8A7;
extern int D_800EB9C0;

void func_800673D4(int arg0);
void func_800673F4(int arg0);
extern int D_800CE9F4;

void func_800C1DE0(int arg0, int arg1);

typedef struct BtlpUnk04 {
    /* 0x00 */ u_char pad_00[4];
    /* 0x04 */ short unk_04;
} BtlpUnk04;

struct BtlpNode;

typedef struct BtlpUnkEC {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u_char pad_10[0x10];
    /* 0x20 */ u_short unk_20[7];
    /* 0x2E */ u_char pad_2E[0x10];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char pad_3F[0x0A];
    /* 0x49 */ signed char unk_49;
    /* 0x4A */ signed char unk_4A;
    /* 0x4B */ u_char pad_4B[0x12];
    /* 0x5D */ u_char unk_5D;
    /* 0x5E */ u_char pad_5E[2];
    /* 0x60 */ struct BtlpNode *unk_60;
    /* 0x64 */ u_int unk_64;
    /* 0x68 */ u_char pad_68[0x18];
    /* 0x80 */ u_short unk_80;
    /* 0x82 */ u_char pad_82[0x35];
    /* 0xB7 */ u_char unk_B7;
    /* 0xB8 */ u_char unk_B8;
    /* 0xB9 */ u_char pad_B9[2];
    /* 0xBB */ u_char unk_BB;
    /* 0xBC */ u_char pad_BC[5];
    /* 0xC1 */ u_char unk_C1;
    /* 0xC2 */ u_char unk_C2;
    /* 0xC3 */ u_char pad_C3;
    /* 0xC4 */ u_char unk_C4;
    /* 0xC5 */ u_char pad_C5[2];
    /* 0xC7 */ u_char unk_C7;
    /* 0xC8 */ u_char unk_C8;
    /* 0xC9 */ u_char unk_C9;
    /* 0xCA */ u_char pad_CA[0x0B];
    /* 0xD5 */ u_char unk_D5;
    /* 0xD6 */ u_char unk_D6;
    /* 0xD7 */ u_char pad_D7[2];
    /* 0xD9 */ u_char unk_D9;
    /* 0xDA */ u_char unk_DA;
    /* 0xDB */ u_char unk_DB;
    /* 0xDC */ signed char unk_DC;
    /* 0xDD */ u_char pad_DD[0x0F];
} BtlpUnkEC;

typedef BtlpUnkEC BtlpUnk49;

extern int D_800CD90C;
extern int D_800CD910;
extern int D_800CD914;
extern int D_800CD918;
extern u_int D_800CF6EC[];
extern short D_800EB928;
extern short D_800EB92A;
extern short D_800EB92C;
extern int D_800EB934;
extern int D_800EB938;
extern u_char D_800EB944;

extern u_char D_800EB280;
extern u_char D_800EB284;
extern u_short D_8017801E;
extern u_short D_80178020;
extern int D_80178028;

typedef struct Unk6744C {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char pad_08[6];
    /* 0x0E */ u_short unk_0E;
    /* 0x10 */ u_char pad_10[0x34];
    /* 0x44 */ int unk_44;
    /* 0x48 */ int unk_48;
    /* 0x4C */ u_char pad_4C[0xA0];
} Unk6744C;

typedef struct Unk78EB4 {
    /* 0x00 */ u_char pad_00[8];
    /* 0x08 */ u_short flags;
} Unk78EB4;

typedef struct BtlpTextBox {
    /* 0x000 */ short unk_00;
    /* 0x002 */ short unk_02;
    /* 0x004 */ u_char pad_04[0x04];
    /* 0x008 */ int unk_08;
    /* 0x00C */ u_char pad_0C[0x08];
    /* 0x014 */ int unk_14;
    /* 0x018 */ u_char pad_18[0x04];
    /* 0x01C */ int unk_1C;
    /* 0x020 */ int unk_20;
    /* 0x024 */ short unk_24;
    /* 0x026 */ short unk_26;
    /* 0x028 */ u_char pad_28[0x168];
    /* 0x190 */ short unk_190;
    /* 0x192 */ short unk_192;
    /* 0x194 */ short unk_194;
    /* 0x196 */ short unk_196;
    /* 0x198 */ int unk_198;
} BtlpTextBox;

extern BtlpTextBox D_800EBB48;
extern int D_800EBCE4;
extern int D_800EBCE8;
extern u_char D_800EBCEC[7][0x18];
extern int D_800F7888[4];

void func_8007DACC(void *arg0, int arg1);

extern signed char D_800F6E38[];
extern u_char D_800F6E50[];
extern u_char D_800F6E64;
extern u_char D_800F6E68;
extern int D_800F6E6C;

struct BtlpNode *func_800C19BC(int arg0, int arg1);

typedef struct BtlpSlot {
    /* 0x00 */ u_char unk_00[0x3E];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char unk_3F[0x0A];
    /* 0x49 */ signed char unk_49;
    /* 0x4A */ u_char unk_4A;
    /* 0x4B */ u_char pad_4B[0x15];
    /* 0x60 */ struct BtlpNode *unk_60;
    /* 0x64 */ u_char pad_64[0x7C];
    /* 0xE0 */ u_char unk_E0;
    /* 0xE1 */ u_char pad_E1[0x0B];
} BtlpSlot;

extern BtlpSlot D_8005F1D4[];
extern int D_800EB5A8;
extern int D_800CEA00;
extern int D_800CEA04;
extern u_char D_800CEA10;
extern u_char D_800CEA12;
extern int D_800CEBA4;
extern int D_800CEBA8;
extern int D_800CEBAC;
extern int D_800CEBB0;
extern int D_800CEBB4;
extern int D_800CEBB8;

extern u_char D_800CCFA6;
extern u_char D_800EB294;

typedef struct BtlUnk72F6 {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[0x36];
    /* 0x38 */ u_short unk_38;
} BtlUnk72F6;

extern BtlUnk72F6 D_800F72F6;
extern u_short D_800F732E;

extern short D_800CEC3C;
extern u_char D_800CEC3E;
extern u_char D_800CEC3F;
extern int D_800CEC6C;
extern int D_800CEC70;

typedef struct BtlEnt16 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u_char unk_0C;
    /* 0x0D */ u_char unk_0D;
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
} BtlEnt16;

extern BtlEnt16 D_800D0D94[][9];
extern BtlEnt16 D_800D11C4[][9];
extern int D_800D1844;
extern int D_800CEC74;
extern u_short D_800D1848[];
extern u_short D_800D184A[];
extern short D_800D1EEE;
extern int D_800D23BC[];
extern int D_800D259C[];
extern BtlpUnk8 D_800E2130[];
extern BtlpUnk8 D_800E2210[];
extern void *D_800F6DF0;
extern void *D_800F6E08;

extern u_char D_800CEE29;
extern BtlpUnk8 D_800E20D0[];
extern BtlpUnk8 D_800E2230[];
extern void *D_800F6DFC;
extern void *D_800F6E00;

typedef struct UnkEC {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01[0xEB];
} UnkEC;

typedef struct UnkECBytes {
    /* 0x00 */ u_char unk_00[0xEC];
} UnkECBytes;

extern UnkEC D_8005ED8F[];
extern UnkECBytes D_8005ED90[];

extern short D_800D1EE8;

void func_8001203C(u_char *arg0, int arg1, void *arg2);
void func_800B724C(struct BtlpNode *arg0);
void func_800B7348(void *arg0);
void func_800B7470(BtlpUnkEC *arg0, int arg1);
void func_80093FC4(void);

typedef struct BtlpBytes {
    /* 0x00 */ u_char pad_00[0xC];
    /* 0x0C */ u_char unk_0C;
} BtlpBytes;

extern short D_800EB5AC[4];
extern short D_800EB5B4[4][5];
extern u_short D_800EB99C;
extern u_short D_800EB9A0;
extern u_short D_800EB9A4;
extern u_short D_800EB9A8;
extern short D_800F7218[];

void func_80079280(u_char *arg0, int arg1);

extern int D_800CE974;

typedef struct BtlUnk8 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} BtlUnk8;

typedef struct BtlUnk90 {
    /* 0x00 */ u_char pad_00[4];
    /* 0x04 */ BtlUnk8 *unk_04;
    /* 0x08 */ u_char pad_08[4];
    /* 0x0C */ BtlUnk8 *unk_0C;
    /* 0x10 */ u_char pad_10[0x34];
    /* 0x44 */ BtlUnk8 *unk_44;
    /* 0x48 */ u_char pad_48[0x44];
    /* 0x8C */ BtlUnk8 *unk_8C;
} BtlUnk90;

typedef struct BtlpNode {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ BtlUnk90 *unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ u_char pad_14[4];
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ u_char pad_24[4];
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ u_char pad_34[4];
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ struct BtlpNode *unk_44;
    /* 0x48 */ struct BtlpNode *unk_48;
    /* 0x4C */ struct BtlpNode *unk_4C;
    /* 0x50 */ struct BtlpNode *unk_50;
    /* 0x54 */ u_char pad_54[4];
    /* 0x58 */ void **unk_58;
    /* 0x5C */ struct BtlpNode *unk_5C;
    /* 0x60 */ BtlUnk8 *unk_60;
    /* 0x64 */ BtlUnk8 *unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ BtlpUnkEC *unk_6C;
    /* 0x70 */ u_short unk_70;
    /* 0x72 */ u_short unk_72;
    /* 0x74 */ u_short unk_74;
    /* 0x76 */ u_char pad_76[2];
    /* 0x78 */ int unk_78;
    /* 0x7C */ int unk_7C;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u_char pad_84[0x2C];
    /* 0xB0 */ u_char unk_B0;
    /* 0xB1 */ u_char unk_B1;
    /* 0xB2 */ u_short unk_B2;
    /* 0xB4 */ short unk_B4;
    /* 0xB6 */ short unk_B6;
    /* 0xB8 */ u_short unk_B8;
    /* 0xBA */ u_short unk_BA;
    /* 0xBC */ short unk_BC;
    /* 0xBE */ short unk_BE;
    /* 0xC0 */ union {
        u_int packed;
        short halves[2];
    } unk_C0;
    /* 0xC4 */ short unk_C4;
    /* 0xC6 */ short unk_C6;
    /* 0xC8 */ short unk_C8;
    /* 0xCA */ short unk_CA;
    /* 0xCC */ u_char unk_CC;
    /* 0xCD */ u_char unk_CD;
    /* 0xCE */ u_char unk_CE;
    /* 0xCF */ u_char unk_CF;
    /* 0xD0 */ u_char unk_D0;
    /* 0xD1 */ u_char unk_D1;
    /* 0xD2 */ u_char unk_D2;
    /* 0xD3 */ u_char unk_D3;
    /* 0xD4 */ u_char unk_D4;
    /* 0xD5 */ u_char pad_D5[3];
} BtlpNode;

typedef BtlpNode BtlUnkB8;

typedef struct UnkBtlp82728 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ BtlUnk8 *unk_04;
} UnkBtlp82728;

extern UnkBtlp82728 D_800CEFB8;
extern BtlUnk8 D_800CF000[];
extern BtlUnk8 D_800CF018[];
extern UnkBtlp82728 D_800CF030;
extern UnkBtlp82728 D_800CF038;
extern UnkBtlp82728 D_800E1B20;
extern BtlUnk8 **D_800F8398;
extern UnkBtlp82728 D_800D272C;
extern u_char D_800D2738[];
extern int D_800D2754[][2];

typedef struct BtlpUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ void (*unk_04)(BtlpNode *);
    /* 0x08 */ u_char pad_08[8];
} BtlpUnk10;

extern BtlpUnk10 D_800D2784[];
extern int D_800D3774[4];
extern int D_800D37A4[5][2];
extern int D_800D37CC[9][2];
extern int D_800D3814[4];
extern BtlUnkB8 *D_800F83A8[2];
extern BtlpNode *D_800F8494[2];
extern int D_800D3824[];
extern BtlUnk8 **D_800F83B0;

BtlUnkB8 *func_80082440(UnkBtlp82728 *arg0, u_char arg1, BtlUnkB8 *arg2, u_char arg3, int arg4,
                        int *arg5, u_char arg6, int arg7);
BtlUnkB8 *func_80082728(BtlUnkB8 *arg0);

typedef struct BtlUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
} BtlUnk10;

typedef struct BtlpUnkCE998 {
    /* 0x00 */ u_char pad_00[10];
    /* 0x0A */ u_char unk_0A;
} BtlpUnkCE998;

extern u_short D_800CEE10;
extern u_short D_800CEE12;
extern u_short D_800CEE14;
extern u_short D_800CEE16;
extern u_char D_800CEE20;
extern int D_800D1EE4;
extern short D_800D1EF0;
extern short D_800D1EF2;
extern u_char D_800D23AC;
extern int D_800D257C[];
extern BtlpUnk8 D_800E2190[];
extern void *D_800F71C8;

typedef struct BtlSlot {
    /* 0x00 */ BtlpNode *actor;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_char pad_08[0x36];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char pad_3F[0x18];
    /* 0x57 */ u_char unk_57;
    /* 0x58 */ u_char pad_58[3];
    /* 0x5B */ u_char unk_5B;
    /* 0x5C */ u_char pad_5C[6];
    /* 0x62 */ u_char unk_62;
    /* 0x63 */ u_char pad_63[0x16];
    /* 0x79 */ u_char unk_79;
    /* 0x7A */ u_char unk_7A;
    /* 0x7B */ u_char pad_7B;
    /* 0x7C */ signed char unk_7C;
    /* 0x7D */ u_char pad_7D[0x3A];
    /* 0xB7 */ u_char unk_B7;
    /* 0xB8 */ u_char pad_B8[0x34];
} BtlSlot;

extern BtlSlot D_8005ED98[];

typedef struct BtlFileEnt {
    /* 0x00 */ char name[24];
} BtlFileEnt;

typedef struct BtlEnt30 {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char pad_05[0x2B];
} BtlEnt30;

extern BtlEnt30 D_800E5A7C[];

typedef struct BtlEnt48 {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[2];
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char unk_08[0x40];
} BtlEnt48;

extern BtlFileEnt D_800CD134[];
extern int D_800CD3EC;
extern short D_800CD5AC;
extern short D_800CD5AE;
extern short D_800CD5B0;
extern short D_800CD5B2;
extern BtlEnt48 D_800EB374[];
extern int D_800EB454[3];
extern int D_800EB468;
extern int D_800EB46C;
extern struct SlusCdFile D_800EB470;

void func_80012C8C(void *arg0, char *arg1);
typedef struct BtlpEntry {
    /* 0x00 */ int unk_00;
    /* 0x04 */ short unk_04;
    /* 0x06 */ u_char pad_06[2];
    /* 0x08 */ u_short flags;
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char unk_0B;
    /* 0x0C */ u_char pad_0C[0xC];
    /* 0x18 */ u_short unk_18;
    /* 0x1A */ u_short unk_1A;
    /* 0x1C */ u_char pad_1C[0x1C];
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} BtlpEntry;

extern u_char D_80065FA0[];
extern u_char D_800C8D00[];
extern BtlpEntry *D_800CE998[];
extern BtlpEntry D_800CE87C;
extern int D_800CE96C;
extern int D_800CE9AC;
extern int D_800CE9B0;
extern short D_800EB9AE;
extern int D_800EB9BC;
extern int D_800EB9C4;
extern int D_800EB9C8;
extern int D_800EB9CC;
extern short D_800EB9D0;
extern short D_800EB9D2;
extern short D_800EBB3C;
extern short D_800EBB3E;
extern short D_800EBB40;
extern short D_800EBB42;
extern void *D_800EB9B4;
extern BtlpNode *D_800F7D0C[];

typedef struct {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01[2];
    /* 0x03 */ u_char pad_03;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ short unk_06[4];
    /* 0x0E */ short unk_0E[4][3];
} BtlpRec26;

typedef struct {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07[9];
    /* 0x10 */ u_char unk_10[9];
    /* 0x19 */ u_char pad_19;
    /* 0x1A */ u_short unk_1A;
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_char pad_1E[0x12];
    /* 0x30 */ u_char unk_30;
    /* 0x31 */ u_char pad_31[0x0B];
    /* 0x3C */ u_short unk_3C;
    /* 0x3E */ short unk_3E[4];
    /* 0x46 */ u_char pad_46[2];
} BtlpRec48;

typedef struct {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char pad_01[0xEB];
} BtlpByteEC;

typedef struct {
    /* 0x00 */ signed char unk_00;
    /* 0x01 */ u_char pad_01[0xEB];
} BtlpSignedByteEC;

typedef struct {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char pad_04[0xE8];
} BtlpWordEC;

extern short D_800EB274;
extern BtlpRec26 D_800EB298[];
extern BtlpRec48 D_800EB358[];
extern u_short D_800DBEAC[];
extern u_short D_800DC404[];
extern u_short D_800DC1D0[];
extern u_short D_800DC3F0[];
extern u_short D_800DC3F2[];
extern short D_800EB278;
extern short D_800EB27C;
extern int D_800CD5C8;
extern BtlpByteEC D_8005ED76[];
extern BtlpByteEC D_8005ED77[];
extern BtlpSignedByteEC D_8005ED81[];
extern BtlpWordEC D_8005ED9C[];
extern BtlpByteEC D_8005EDF0[];

void func_80029ED4(void);
void func_80029F74(void);
void func_8002A258(MATRIX *arg0, VECTOR *arg1);
void func_8002A288(MATRIX *arg0, VECTOR *arg1);
void func_8002A3B8(MATRIX *arg0);
void func_8002A3E8(MATRIX *arg0);
int func_8002A7C8(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, SVECTOR *arg3, u_int *arg4,
                  u_int *arg5, u_int *arg6, u_int *arg7, u_int *arg8, u_int *arg9);
void func_8002AC38(void *arg0, u_int *arg1, int arg2, int arg3, int arg4, int arg5, int arg6,
                   int arg7);

typedef struct POLY_G4 {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ short x0;
    /* 0x0A */ short y0;
    /* 0x0C */ u_char r1;
    /* 0x0D */ u_char g1;
    /* 0x0E */ u_char b1;
    /* 0x0F */ u_char pad1;
    /* 0x10 */ short x1;
    /* 0x12 */ short y1;
    /* 0x14 */ u_char r2;
    /* 0x15 */ u_char g2;
    /* 0x16 */ u_char b2;
    /* 0x17 */ u_char pad2;
    /* 0x18 */ short x2;
    /* 0x1A */ short y2;
    /* 0x1C */ u_char r3;
    /* 0x1D */ u_char g3;
    /* 0x1E */ u_char b3;
    /* 0x1F */ u_char pad3;
    /* 0x20 */ short x3;
    /* 0x22 */ short y3;
} POLY_G4;

typedef struct DR_MODE {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_long code[2];
} DR_MODE;

typedef struct BtlpUnkC {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ void *unk_08;
} BtlpUnkC;

typedef struct BtlpUnkCBytes {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char unk_09;
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B;
} BtlpUnkCBytes;

typedef struct BtlpUnkDD748 {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char unk_09;
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B;
} BtlpUnkDD748;

typedef SlusUnkA BtlpUnk10Bytes;

extern int D_800C79A4;
extern int D_800C79A8;
extern BtlpUnkC D_800EAB6C[];
extern BtlpUnkCBytes D_800EAECC[];
extern u_char D_800F83DC[];

void func_80067414(void);
void func_8006741C(int arg0);
void func_8006744C(int arg0, int arg1, int arg2);
int func_80067480(int arg0);
void func_80067588(void);
int func_80067590(void *arg0);
u_char *func_80067A14(int arg0, u_char *arg1, int arg2);
void func_80067AB8(u_char *arg0, u_char *arg1);
void func_80067AE8(u_char *arg0, u_char *arg1);
void func_8007DD98(void);
int func_8009658C(void);
int func_800676D0(void);
void func_800676D8(void *arg0);
int func_800676E0(int arg0);
int func_800677A0(int arg0);
void func_80067864(int arg0);
void func_8006786C(int arg0, int arg1);
void func_80067874(int arg0);
void func_80067968(void);
void func_80067970(BtlpUvQuad *arg0, int arg1, int arg2, int arg3, int arg4);
void func_80069228(void);
void func_80069248(void);
void func_80069268(void);
void func_80069380(void);
int func_80067B30(u_char *arg0);
void func_80067B60(BtlpPartList *arg0, u_int *arg1, int arg2, int arg3);
void func_80067C48(VECTOR *arg0, SVECTOR *arg1, VECTOR *arg2, void *arg3, u_int *arg4, int arg5,
                   int arg6);
int func_80068928(void);
void func_80068BB0(short arg0);
void func_800745F8(int arg0);
void func_8007472C(void);
void func_8007475C(void);
void func_800747D4(void);
void func_800C1584(void);
void func_800C15B0(void);
void func_80067DAC(short arg0, short arg1, short arg2, short arg3, u_char arg4, u_char arg5,
                   u_char arg6);
void func_80067E84(void);
void func_80067F88(char *arg0, u_short arg1, void *arg2);
void func_80067FE4(int arg0, u_short *arg1, u_char *arg2);
void func_800681EC(u_char *arg0);
void func_80068248(void);
void func_800AA49C(void);
void func_800AE1F0(u_char *buf, int value, int width);
void func_800AE28C(signed char *arg0, int arg1, int arg2);
void func_800AE368(int arg0, int arg1, int arg2);

extern int D_800C79AC;
extern char D_80065A88[];
extern u_char D_800EB04C[][32];
extern void *D_800F6E18;

void func_800C5D64(BtlpNode *node, int mask);
void func_800C5D98(BtlpNode *node, int mask);
void func_800C5DD0(BtlpNode *node, short value);
void func_800C5E08(BtlpNode *node, int value);
void func_800C5E6C(BtlpNode *node, int arg1, int arg2, int arg3);
void func_800C5EA0(BtlpNode *node, short arg1, short arg2, short arg3);
void func_800C5EE8(BtlpNode *node, short arg1, short arg2, short arg3);
void func_800C5F34(BtlpNode *node, u_char value);

void func_800B8514(void);
void func_800B851C(void);
void func_800B8544(void);
void func_800BBB0C(void);
void func_800BC2D4(void);
void func_800BC9F8(void);
void func_800BCA8C(void);
void func_800BCAB8(void);
void func_800BCAE4(void);
void func_800BCB10(void);
void func_800BCB3C(void);
void func_800BCB68(void);
void func_800BDF5C(void);
void func_8006ACC8(void);
int func_8006C8E0(void);
void func_8006CEE0(void *arg0);
void func_8006D860(void);
void func_8006DBD0(void);
void func_8006DBD8(void);
void func_80078C6C(u_short *arg0);

typedef struct UnkBtlp796B4 {
    /* 0x00 */ u_char pad_00[4];
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char pad_05[3];
    /* 0x08 */ u_char *unk_08;
} UnkBtlp796B4;

extern int D_800CEB84;
extern int D_800CEB98;
extern int D_800CEB9C;
extern BtlpNode *D_800F7E1C;

short func_8001EF18(short arg0);
void func_8007BAD0(int arg0);
void func_8007D71C(int arg0, int arg1);
void func_800807EC(void);

void func_80078FA0(int arg0, int arg1);
void func_80069014(void);
void func_800690CC(int arg0);
int func_80076678(void);
int func_80076754(void);
void func_80076B48(short arg0, short arg1, short arg2, short arg3);
void func_8006912C(int arg0, int arg1);
void func_8006D57C(int arg0);
void func_8006D718(void);
short func_8006DD08(short arg0);
void func_8006D800(int arg0, int arg1);
void func_800753D8(void);
void func_80075434(void);
int func_80075490(u_char *arg0);
void func_800754F0(void);
void func_80075564(void);
void func_80078EE8(int arg0);
int func_80078CF0(BtlpEntry *arg0);
int func_80078FF8(BtlpEntry *arg0);
int func_8007F220(void);
int func_8007F230(void);
int func_8007FAD8(void);
void func_8007FAE8(void);
void func_800807BC(void);
void func_8007D6C4(void);
void func_8007E4A4(void);
int func_80079000(BtlpEntry *arg0);
int func_800790AC(BtlpEntry *arg0);
int func_800790E8(BtlpEntry *arg0);
int func_80079124(BtlpEntry *arg0);
int func_80079160(BtlpEntry *arg0);
void func_800796B4(UnkBtlp796B4 *arg0);
void func_8007CC70(BtlpTextRow *row, u_char *text);
u_char *func_8007CC30(char *arg0, u_short *arg1);
void func_8007CDB0(int arg0);
void func_8007D688(void);
int func_8007E2B0(void);
void func_8007EC64(void);
void func_8007ECA4(void);
void func_8007ED18(u_char **lines);
void func_8007EE30(u_char **lines);
void func_8007FA40(void);
void func_8007B7B4(int arg0);
void func_8007C05C(void);
void func_8007C144(short arg0, short arg1, short arg2, int arg3);
void func_8007B7F8(void *arg0);
void func_8007B97C(void);
void func_8007C23C(void);
void func_8007D640(void);
int func_8007DD88(void);
void func_80069B08(void);
void func_8007A8F4(BtlpBytes *arg0);
void func_8007A944(BtlpEntry *arg0);
int func_800C732C(void);
void func_800C73C0(u_int mask);
void func_800C7494(int arg0);
int func_800C756C(int arg0);
int func_800C75B8(int arg0);
extern u_char D_800EEAB4;
extern u_char D_800EEAB8;
extern POLY_FT4 D_800EEABC[2];
extern u_short D_800F7212;
void func_8007BB08(void);
void func_80067D18(u_char *arg0, int arg1, int arg2, int arg3, u_short arg4);
void func_8007DE08(void *arg0);
int func_800826C8(BtlpNode *arg0, BtlpNode *arg1);

typedef BtlpNode UnkBtlp;

extern int D_800CF390[];
extern void (*D_800CF3D0[])(UnkBtlp *arg0);
extern void (*D_800CF3EC[])(UnkBtlp *arg0);
extern void (*D_800CF43C[])(UnkBtlp *arg0);
extern u_short D_800CEDCC;
extern u_short D_800CEDCE;
extern u_short D_800CEDD0;
extern u_short D_800CEDD8;
extern u_short *D_800CEDF4;
extern u_char D_800CEE27;

void func_8008C8CC(UnkBtlp *arg0);
void func_8008C9C8(UnkBtlp *arg0);
void func_8008CA2C(UnkBtlp *arg0);
void func_8008CA90(UnkBtlp *arg0);
void func_8008CB0C(UnkBtlp *arg0);
void func_8008CBCC(UnkBtlp *arg0);
void func_80081CF4(void);
void func_800971B4(BtlpUnkEC *arg0, u_char *arg1);
int func_80097C1C(int arg0);
int func_80097D3C(int arg0);
void func_80097274(int arg0, u_char *arg1);
void func_8009727C(int arg0, u_char *arg1);

void func_800AD090(void);
BtlpNode *func_800827EC(BtlpNode *arg0);
void func_800939E4(void);
void func_8009ABC0(BtlpUnkEC *arg0);
void func_8009ACFC(void);
void func_8007F84C(void);
void func_8007790C(int arg0, int arg1);
void func_80077BF8(int arg0);
void func_8009AD3C(int arg0, void *arg1);
void func_8009ADF8(void);
void func_8009AEAC(void);
void func_800ABAAC(void);
void func_800AD220(void);
void func_800AD288(void);
int func_800B7BC4(void);
int func_800B7CD0(void);
void func_800B8450(BtlpNode *arg0);
void func_800C166C(BtlpNode *arg0);

extern BtlpUnk8 D_800E20B0[];
extern void *D_800F6DF8;

void func_8008C888(BtlpNode *arg0);
void func_800ABBEC(void);
int func_80082798(BtlUnkB8 *arg0, BtlUnk8 *arg1);
int func_80082E5C(BtlUnk10 *arg0, int arg1, int arg2);
void func_800938AC(int arg0);
void func_8009393C(int arg0);
void func_80093990(void);
void func_80093A20(int arg0);
void func_80093A78(int wait, int index);
void func_80093AEC(void);
void func_80093CD8(int arg0);
int func_80093DA4(void);
void func_800946C8(int index);
void func_80094718(void);
int func_8009476C(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
int func_8009498C(int arg0, int arg1);
void func_80081CFC(void);
void func_80096944(void);
void func_80096B10(BtlpUnkEC *actor, u_char *action);
void func_80096BE4(BtlpUnkEC *actor, u_char *action);
void *func_800A96D4(BtlpUnk8 *arg0, int *arg1);
u_short *func_800ACEF4(void);
void func_800ACF60(void);
void func_800ACFCC(void);
void func_800AD03C(void);
void func_800AD0C0(int arg0);
void func_800BAE74(void);
BtlpNode *func_800BAEC8(void);
int func_800C1A78(int arg0, int arg1, int arg2, int arg3);
int func_800C7778(void);
void func_80096848(int arg0);
int func_800968E8(int arg0);
void func_80097284(int arg0, u_char *arg1);
void func_8009728C(int arg0, u_char *arg1);
void func_80097294(int arg0, u_char *arg1);
void func_8009729C(int arg0, u_char *arg1);
void func_800972A4(int arg0, u_char *arg1);
extern u_char D_800CEE2E;
extern int D_800F7A98;
extern int D_800F7B90;
void func_800972AC(BtlpUnkEC *arg0, u_char *arg1);
void func_80097384(signed char *arg0, u_char *arg1);
void func_800973A0(int arg0, u_char *arg1);
void func_800973A8(int arg0, u_char *arg1);
void func_800973B0(int arg0, u_char *arg1);
void func_800973B8(int arg0, u_char *arg1);
void func_800973C0(int arg0, u_char *arg1);
void func_800973C8(int arg0, u_char *arg1);
void func_800973D0(int arg0, u_char *arg1);
int func_80095E88(BtlpUnkEC *arg0, int arg1, int arg2);
void func_800973D8(BtlpUnkEC *arg0, u_char *arg1);
extern u_char D_800F7134;
extern int D_800F7DB4;
void func_80097ABC(int arg0, u_char *arg1);
int func_8006A83C(void);
int func_80078258(void);
int func_8007BAA0(void);
void func_8007BAB0(void);
int func_8007BAC0(void);
int func_8007C284(void);
int func_8007CDA0(void);
int func_8007D734(void);
void func_800772F0(int arg0, void *arg1);
void func_800774B8(void);
void func_800774CC(void);
void func_800774F8(void);
void func_8007761C(void);
void func_80077FA0(int arg0, void *arg1);
void func_80078244(void);
void func_800807D8(void);
int func_80098F98(u_char *arg0);
BtlpNode *func_80086734(int *pos);
BtlpNode *func_80086780(int flag, int *pos);
BtlpNode *func_800867FC(int index, int *pos);
int func_800868B0(int arg0);
int func_800A1250(void);
void func_80098FB0(int arg0);
u_int func_80098FF4(int bit);
void func_80099030(int bit);
void func_80099070(int bit);

typedef struct BtlpBlock4B {
    /* 0x00 */ u_char data[0x4B];
} BtlpBlock4B;

extern signed char D_800F6CE4;
extern u_char D_800F6CE8;
extern u_char D_800F6CF8[];
extern BtlpBlock4B D_800F7358;
extern BtlpBlock4B D_800F7CB8;

void func_800991F8(u_char value);
void func_8009926C(void);
extern int D_800F7164[];
int func_800A1270(void);
void func_800C6418(void);
void func_800C66EC(void);

extern short D_800CEDBA;
extern short D_800CEDBC;
extern void (*D_800D0718[])(BtlpUnkEC *, u_char *);
extern u_char D_800D0778[];
void func_8007DE68(void);
void func_8007E2E4(void);
void func_8007E484(void);
void func_8007F1C8(void);
void func_80080C7C(int arg0);
void func_80080C9C(void);
BtlpNode *func_800B959C(void);
BtlpNode *func_800B9610(void);
void func_800B9684(void);
void func_800B96A4(void);
void func_800B96C4(BtlpNode *arg0);
void func_800B99E0(void);
BtlpNode *func_800B9CBC(void);
void func_800B9D44(void);
BtlpNode *func_800B9D64(void);
void func_800B9DF8(void);
void func_800B9F90(void);
void func_800BA318(void);
void func_800BA338(void);
void func_800BA358(void);
void func_800BA378(void);
void func_800BA398(void);
BtlpNode *func_800BB4C4(void);
BtlpNode *func_800BB684(void);
BtlpNode *func_800BD408(void);
void func_800BD568(void);
void func_800BD588(void);
void func_800BD83C(void);
void func_800BDBBC(void);
void func_800BDBDC(void);
void func_800BDBFC(void);
void func_800BF500(void);
void func_800BF584(void);
void func_800BF5A4(void);
void func_800BFBF4(void);
void func_800BFE98(void);
void func_800C06A4(void);
void func_800C06C4(void);
void func_800C06E4(void);
void func_800C0704(void);
void func_800C0724(void);
void func_800C0744(void);
void func_800C0764(void);
void func_800C0784(void);
void func_800C07A4(void);
void func_800C07C4(void);
void func_800C0854(void);
void func_800C0874(void);
void func_800C0894(void);
void func_800C0EA8(void);
void func_800C0EC8(void);
void func_800C0F10(void);
void func_800C0F30(void);
void func_800673B0(void);
int func_80068BE0(short arg0);
void func_800C0F78(void);
void func_800C0F98(void);
void func_800C0FB8(void);
void func_800C1238(void);
void func_800C14EC(void);
void func_800C1894(void *arg0);
void func_800C0FD8(void);
void func_800C26C0(void *arg0);

extern u_char D_800C7848[];
extern int D_800C7948;
extern short D_800C794C;
extern short D_800C794E;
extern int D_800C7954[];
extern int D_800C7994;
extern u_short D_800C7998[];
void func_800ABB74(void);
void func_800ABBC4(void);
void func_800ABC30(void);
void func_800ABC9C(void);
void func_800ABD08(void);
void func_800ABD68(void);
void func_800ABD90(void);
void func_800ABE34(void);
void func_800ABED8(void);
void func_800ABF44(void);
void func_800AF3A0(int arg0);
void func_800AC7E0(void);
void func_800ACB5C(void);
void func_800ACBCC(void);

extern void *D_800F6E0C;
extern BtlpNode *D_800F6E70[6];
extern void *D_800F6E88;
extern int D_800F6F58;
extern void *D_800F710C;
extern short D_800F6F14;
extern short D_800F6F64;
extern short D_800F7018;
extern short D_800F71D4;
extern int D_800F71D0;
void func_800AD1F8(void);
void func_800AD260(void);
void func_800AD37C(void);
void func_800AD3DC(void);
void func_800AD43C(void);
void func_800BA2F0(void);
BtlpNode *func_800BA408(void);
void func_800BF2E8(void);
void func_800BF310(void);
void func_800BF5C4(void);
void func_800BF5EC(void);
void func_800BF7CC(void);
void func_800C0D28(void);
void func_800C0D50(void);
void func_800C0DB4(BtlpNode *arg0);
void func_800C0E80(void);
void func_800C0EE8(void);
void func_800C0F50(void);
void func_800C150C(void);
void func_80078218(int arg0, int arg1, int arg2);
void func_80078268(void);
void func_80078314(void);
void func_800785B4(void);
short func_8007ADAC(void);
void func_8007ADD8(void);
void func_8007CDEC(void);
void func_8007F19C(void);
int func_800953A4(BtlpUnk49 *arg0);
void func_800953D0(void);
void func_800ADD08(int arg0, int arg1, int arg2);
void func_800C1534(void);
void func_800C155C(void);
void func_800C15DC(void);
void func_800C1604(int *arg0, int arg1);
void func_800BE028(void);
void func_800BE054(void);
void func_800BE080(void);
BtlpNode *func_800BE0AC(void);
void func_800BE140(void);
void func_800BE16C(void);
void func_800BE198(void);
void func_800BE1C4(void);
BtlpNode *func_800BE1F0(void);
void func_800BE468(void);
void func_800BE494(void);
void func_800BE4C0(void);
void func_800BE564(void);
void func_800BE590(void);
void func_800BE5BC(void);
void func_800BE610(void);
BtlpNode *func_800BEBA4(void);
void func_800BF614(void);
void func_800BF640(void);
void func_800BF66C(void);
void func_800BF698(void);
void func_800BF6C4(void);
void func_800BF6F0(void);
void func_800BF71C(void);
void func_800BF748(void);
void func_800BF774(void);
void func_800BF7A0(void);
void func_8007FA80(void);
void func_800B9A00(void);
void func_800B9A34(void);
void func_800695A8(void);
int func_8006FAB0(int index);
void func_800708C8(void);
int func_80070944(void);
int func_80075610(void);
void func_8007F1E8(void);
void func_800C5F68(BtlpNode *arg0, u_char arg1);
void func_800C5F9C(BtlpNode *arg0, u_char arg1);
void func_800C5FD0(BtlpNode *arg0, int arg1, int arg2, int arg3);
int func_800C6004(int arg0);
int func_800C60AC(int arg0);
int func_800C6144(int arg0);
int func_800C61E4(int arg0);
void func_8006A84C(void);
int func_8006B000(u_char arg0);
int func_8006B03C(void);
void func_8006B078(void);
void func_80071854(int arg0);
void func_800718D0(int arg0, int arg1);
void func_80071934(void);
int func_80075648(BtlpRec48 *arg0);
void func_8007629C(void);
BtlpNode *func_800C0560(void);
void func_800C081C(void);
void func_800ABC58(void);
void func_800ABCC4(void);
void func_800B9C78(void);
void func_8007B5FC(u_char *arg0, u_char *arg1, int arg2);
void func_8007B660(u_char *arg0, u_char *arg1, int arg2);
void func_80093664(void *arg0, int arg1, int arg2);
void func_800936E0(void *arg0, int arg1, int arg2);

typedef struct BtlpLoadSlot {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ short unk_0C;
} BtlpLoadSlot;

extern short D_800F852C[];
extern BtlpLoadSlot D_800F7A48[];
extern int D_800E0644[512];
extern int D_800E0E44[512];

void func_800B20C4(BtlpNode *node);
void func_800B21C4(BtlpNode *node);

extern u_char D_800D0675;
extern u_char D_800D0676;
extern u_char D_800D2710;
extern u_char D_800F84F0;

void func_800B2A30(BtlpNode *node);
void func_800B2B20(BtlpNode *node);
void func_800B2B9C(BtlpNode *node);
void func_800B2F88(BtlpNode *node);
void func_800B7200(void *arg0);
void func_80078C9C(void);
void func_80078EB4(int arg0);
void func_80078F48(void);
int func_80082670(BtlpNode *node);
void func_800AEC20(BtlpNode *node);
void func_800AEC94(BtlpNode *node);
void func_800AED14(BtlpNode *node);
int func_80096534(void);
void func_8006A7D8(void);
void func_8006AAA4(void);
void func_8006DEF4(void);
void func_800774E0(int arg0, int arg1);
void func_8007B6AC(int arg0, u_char *arg1);

int func_800B9820(void);
int func_800B9FB0(void);
BtlpNode *func_800BAAAC(void);

int func_800BA720(void);
int func_800BA740(void);
BtlpNode *func_800BAB1C(void);
int func_800BAFE4(void);
BtlpNode *func_800BD3A0(void);
BtlpNode *func_800BD3C0(void);
BtlpNode *func_800BD528(void);
BtlpNode *func_800BD548(void);

extern int D_800EB5E4;
extern short D_800EB9AC;

int func_80068E60(int arg0);
void func_800761E8(void);
void func_80076210(int arg0, int arg1);
void func_8007CE18(void);
void func_8007D6F8(void);
void func_8007DE88(void);
void func_8007E2C0(int arg0, int arg1);
int func_8007E368(int arg0, short arg1, short arg2);
void func_8007FAB4(void);

extern void *D_800F6DEC;
extern void *D_800F6E20;
extern void *D_800F6E2C;

void func_8007F240(void);
void func_800AAD3C(void);
void func_800AADC4(BtlpUnkEC *arg0);
void func_800AAD9C(void);
void func_800AAE90(void);
void func_800AB160(void);
void func_800ABA84(void);
void func_800ABAEC(void);
void func_800ABB4C(void);

BtlpNode *func_800BB5EC(int arg0);

void func_800BA3B8(void);
void func_800BA3E0(void);
void func_800BB49C(void);
void func_800BBAE4(void);
void func_800BC300(void);
BtlpNode *func_800BC328(void);
BtlpNode *func_800BC454(int arg0, int arg1);
void func_800BD3E0(void);
void func_800BDF34(void);
void func_800BDF88(void);
void func_800BE4EC(void);

void func_800BE514(void);
void func_800BE53C(void);
void func_800BE5E8(void);
void func_800BE63C(void);
void func_800BE664(void);
void func_800BE68C(void);
void func_800BE6B4(void);
void func_800BE7B8(void);

extern int D_800D247C[4];
extern int D_800D248C[4];
extern int D_800D253C[4];
extern int D_800D254C[4];
extern int D_800D258C[4];
extern int D_800D25AC[4];
extern int D_800D25BC[4];
extern int D_800D25CC[4];
extern BtlpUnk8 D_800E2070[];
extern BtlpUnk8 D_800E2090[];
extern BtlpUnk8 D_800E2150[];
extern BtlpUnk8 D_800E21D0[];
extern BtlpUnk8 D_800E21F0[];
extern BtlpUnk8 D_800E2250[];
extern BtlpUnk8 D_800E2298[];
extern BtlpUnk8 D_800E22B8[];
extern BtlpUnk8 D_800E2318[];
extern void *D_800F6DF4;
extern void *D_800F6E04;
extern void *D_800F6E10;
extern void *D_800F6E14;
extern void *D_800F6E1C;
extern void *D_800F6E24;
extern void *D_800F6E28;
extern void *D_800F6E34;

void func_800AAD64(void);
void func_800AAE58(void);
void func_800ABB14(void);
void func_800ABD30(void);
void func_800AD1C0(void);
void func_800AD344(void);
void func_800AD3A4(void);
void func_800AD404(void);

extern int D_800F6E8C[];

int func_800AE468(void);
void func_800B8FE0(void);
void func_800B9018(void);
void func_800B9C08(void);
void func_800B9C40(void);
void func_800C07E4(void);

BtlpNode *func_800C0428(void);

typedef BtlpNode BtlActor;

/* One 0xEC-stride roster record. */
typedef BtlpUnkEC BtlRoster;

extern BtlRoster D_8005ED38[];

void func_80071890(u_char arg0);
void func_80078F60(void);
int func_80079190(BtlpEntry *arg0);
int func_80079240(BtlpEntry *arg0);
int func_800A5014(void);
void func_800AF1B4(BtlActor *arg0);
int func_800C780C(int arg0);

extern u_short D_800CEA68;
extern u_char D_800CEA6A;
extern short D_800CEA78;
extern short D_800CEA7C;
extern short D_800CEA7E;

extern BtlpNode *D_800F6EA8[];
extern u_char D_800F6CEC;
extern int D_800F6ECC;
extern void *D_800F8480;
extern u_short D_800F85BC;
extern u_short D_800F85C0;
extern u_short D_800F85C4;
extern u_short D_800F85C8;
extern u_short D_800F85CC;
extern int D_800F6F18;
extern BtlpTextRow D_800F70F0[];
extern void *D_800F6F0C;
extern void *D_800F7D5C;
extern int D_800D256C[4];
extern short D_800D1F04;
extern u_char D_800D1F08;
extern u_char D_800CEE33;
extern u_char D_800CEE34;
extern u_char D_800CEE3B;
extern u_char D_800CEE3C;
extern u_char D_800CEE3D;

extern BtlpUnkDD748 D_800DD748[24];
extern u_short D_800F79C4;
extern u_short D_800F79C8;
extern u_short D_800F79DC;
extern u_short D_800F79E0;
extern u_char D_800F7A20[12][3];
extern u_short D_800F7A8C;
extern u_short D_800F7A90;
extern u_short D_800F7AC8;
extern u_short D_800F7D44[12];
extern BtlpUnk10Bytes D_800F7E88[12];
extern BtlpUnk10Bytes D_800F7FD8[7];

void func_800ACBF4(u_short *arg0);
u_short *func_800ACDEC(u_short *arg0);
u_short *func_800ACE64(u_short *arg0);
void func_800ADEB0(void);
void func_800ADFA8(void);
int func_800AE090(u_char *buf, int value, int width);
int func_800AE140(u_char *arg0, int arg1, int arg2);
void func_800C18B4(int arg0, int arg1, int arg2, int arg3);
int func_800C1C0C(int arg0);

void func_800AC220(void);
void func_800AC268(void);
void func_800ACB84(void);
int func_800AE3C0(int arg0);
void func_800B8A50(void);
void func_800B8A98(BtlpNode *arg0);
BtlpNode *func_800B8BF4(void);
void func_800B8DB4(void);
BtlpNode *func_800B8E64(void);
BtlpNode *func_800B91C4(int index, int delay);
void func_800B9280(BtlpNode *node);
void func_800C178C(void);
void func_800C1814(void);

typedef struct BtlpArchive {
    /* 0x000 */ u_char unk_00[0x3B4];
    /* 0x3B4 */ u_short unk_3B4[112];
} BtlpArchive;

extern BtlpArchive *D_800EB460;

int func_80075B20(void);
int func_80075BB0(void);
int func_80075950(u_char arg0);
int func_800759E4(int arg0, int arg1);

extern BtlpNode *D_800D2394;
extern BtlpNode *D_800D2398[];
extern int *D_800D250C[];
extern u_char D_800DCC00[];
extern BtlpUnk8 D_800E2170[];

extern u_char D_800D068F;

int func_80096620(void);
int func_80096670(void);
void func_800A985C(void *arg0);
void func_800AF1F0(BtlRoster *arg0, u_char *arg1, u_char *arg2);
void func_800AB418(void);
void func_800AB798(void);
void func_800AB8F8(void);
void func_800AB948(void);

typedef struct BtlpBytes4 {
    /* 0x00 */ u_char bytes[4];
} BtlpBytes4;

typedef struct BtlpBytes5 {
    /* 0x00 */ u_char bytes[5];
} BtlpBytes5;

typedef struct BtlpBytes6 {
    /* 0x00 */ BtlpBytes5 unk_00;
    /* 0x05 */ u_char unk_05;
} BtlpBytes6;

typedef struct BtlpBytes8 {
    /* 0x00 */ u_char bytes[8];
} BtlpBytes8;

typedef struct BtlpRec9 {
    /* 0x00 */ BtlpBytes6 unk_00;
    /* 0x06 */ u_char pad_06[3];
} BtlpRec9;

typedef struct BtlpByte0C {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char pad_01[0xB];
} BtlpByte0C;

extern BtlpBytes5 D_800D2520;
extern BtlpBytes8 D_800D2528;
extern int D_800D252C[];
extern BtlpByte0C D_800DD5F5[];
extern BtlpBytes6 D_800E1F28;
extern BtlpUnk8 D_800E20F0[];
extern BtlpRec9 D_800F7F60[];

extern BtlpBytes4 D_80065EE0;
extern short D_800EB6E0[3];
extern int D_800EB700[];
extern POLY_G4 D_800EB828[2];
extern DR_MODE D_800EB870;
extern DR_MODE D_800EB87C;
extern int D_800EB888;
extern int D_800EB88C;
extern int D_800EB890;
extern int D_800EB894;
extern short D_800CEE18;
extern short D_800CEE1A;
extern short D_800CEE1C;

void func_80082F90(int arg0);
void func_800C5D20(BtlpNode *node, int arg1);
void func_800C5E38(BtlpNode *node, u_char value);

void func_800775C0(int arg0);
void func_80087020(void *arg0);

extern int D_800CD120[5];
extern BtlpUnkEC *D_800CEDC8;
extern u_char D_800D242C[6];
extern BtlpNode *D_800F6F1C[];
extern u_char D_800F6CAC[];
extern u_char D_800F6CBC[];
extern u_char D_800F6CC4[];
extern short D_800F7E24[];
extern short D_800F7F10[];

void func_8006867C(void);
void func_80068724(void);
void func_80068790(int value);
void func_80068818(int arg0);
int func_800683D0(int value);
int func_80068448(int index);
short func_8006849C(void);
void func_800684E8(int index);
int func_800688C4(int arg0);
void func_8001D98C(short arg0, short arg1);
void func_8001D33C(short arg0, short arg1, u_char arg2, short arg3);
void func_80083090(int arg0, short arg1);
void func_800830F0(int arg0, int arg1, short arg2);
extern u_char D_800CEE48;
int func_80082828(BtlpNode *arg0, u_char arg1);
int func_800AE408(void);
int func_800C6280(int arg0);
int func_800C62E0(int arg0);
int func_800C6344(int arg0);
int func_800C63B0(int arg0);

void func_8009D61C(void);
void func_8009D6A0(void);
void func_8009DC48(BtlRoster *actor, SlusUnk20Value *value);

int func_8009D2F4(void);
int func_8009D3B0(BtlRoster *source);
void func_80080B0C(int arg0, int arg1, u_char *arg2, int arg3, int arg4);
int func_8009C598(short *arg0);
void func_8008F200(int arg0, int arg1, int arg2, int arg3);
void func_800A9BC0(void);
void func_800C6E9C(void);
void func_800C6DDC(void);
int func_8009CD8C(short *arg0);
void func_800A9C30(void);
void func_800A9CA8(void);
void func_800AC57C(void);
void func_800C6F64(int arg0);
void func_800ABFB0(void);
void func_800AC380(void);
int func_800A91CC(BtlRoster *actor);
void func_800C7298(void);
int func_8009CAA0(short *arg0);
void func_800C7228(void);
int func_8009C8C4(short *arg0);
void func_80096024(BtlRoster *actor, int arg1);

extern int D_800F6DAC;
extern short D_800F6DD0;
extern short D_800F6DD4;
extern short D_800F6DDC;
extern short D_800F6DE0;
extern u_char D_800CEE22;
extern u_char D_800CEE2F;
extern u_char D_800CEE38;
extern short D_800D1EEC;
extern short D_800D1F06;
extern short D_800CEE0C;
extern u_char D_800D1A6C[];
extern u_char D_800D1B34[];

typedef struct BtlpCopy200 {
    /* 0x000 */ u_char unk_00[0x200];
} BtlpCopy200;

extern BtlpCopy200 *D_800CEDF8;
extern BtlpCopy200 *D_800CEE08;

typedef struct BtlpCursor {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
} BtlpCursor;

void func_800A6014(int slot, short x, short y);
int func_800A60C0(short x, short y);
int func_800A71E0(BtlRoster *actor, int skill);

typedef struct BtlpBlockB4 {
    /* 0x00 */ u_char pad_00[0x30];
    /* 0x30 */ u_char unk_30[0x18];
    /* 0x48 */ u_char unk_48[0x6C];
} BtlpBlockB4;

int func_80077F38(void);
void func_8008F490(void);
void func_80093D30(int wait, int index);
void func_800AEBB8(BtlpNode *arg0);

#endif /* INCLUDE_BTLP_H */
