#ifndef INCLUDE_END_H
#define INCLUDE_END_H

#include "types.h"

void func_800834D4(u_long *arg0, int arg1);
void func_80083568(u_long *arg0, int arg1);
void func_800835F8(void);

typedef struct EndBlock64 {
    u_long word[16];
} EndBlock64;

typedef struct EndBlock128 {
    u_long word[32];
} EndBlock128;

typedef struct EndMdecTables {
    /* 0x00 */ EndBlock64 quant_y;
    /* 0x40 */ EndBlock64 quant_c;
    /* 0x80 */ EndBlock128 scale;
} EndMdecTables;

typedef struct EndRect {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} EndRect;

typedef struct EndCdFile {
    /* 0x00 */ u_char pos[4];
    /* 0x04 */ int size;
    /* 0x08 */ char name[16];
} EndCdFile;

typedef struct Unk80082CBC {
    /* 0x00 */ u_char *buffers[2];
    /* 0x08 */ int buffer_index;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ EndRect rects[2];
    /* 0x20 */ int unk_20;
    /* 0x24 */ EndRect slice;
    /* 0x2C */ int unk_2C;
} Unk80082CBC;

typedef struct EndCdFile {
    /* 0x00 */ u_char pos[4];
    /* 0x04 */ u_long size;
    /* 0x08 */ char name[16];
} EndCdFile;

typedef struct Unk8008BCA0Slot {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[6];
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ u_char pad_0C[0x14];
} Unk8008BCA0Slot;

typedef struct Unk8010FF5C {
    /* 0x00 */ u_long unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ u_short unk_10;
    /* 0x12 */ u_short unk_12;
    /* 0x14 */ u_short unk_14;
    /* 0x16 */ u_short unk_16;
    /* 0x18 */ u_char *unk_18;
} Unk8010FF5C;

typedef struct Unk80105EB0 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char *unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u_char *unk_10;
} Unk80105EB0;

typedef struct EndSpriteHalf {
    /* 0x00 */ u_long flags;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char fade_14;
    /* 0x15 */ u_char fade_15;
    /* 0x16 */ u_char fade_16;
    /* 0x17 */ u_char unk_17;
    /* 0x18 */ u_short unk_18;
    /* 0x1A */ short unk_1A;
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_short unk_1E;
    /* 0x20 */ u_long unk_20;
} EndSpriteHalf;

typedef struct EndSprite {
    /* 0x00 */ EndSpriteHalf first;
    /* 0x24 */ EndSpriteHalf second;
} EndSprite;

extern char str_80080000[];
extern u_short *D_8009AB9C[];
extern u_short D_8009A240[];
extern u_short D_8009A2CA[];
extern u_short D_8009A2CC[];
extern u_short D_8009A2EC[];
extern u_short D_8009A3F0;
extern u_short D_8009A3FC;
extern u_short D_8009A79A;
extern u_char D_8009ABB0[];
extern u_short D_8009ABFC[];
extern u_short D_8009AC18[];
extern u_char D_8009AC34[];
extern u_char D_8009AC3C[];
extern u_char D_8009AC44[];
extern u_char D_8009AC4C[];
extern u_long D_8009AC54;
extern EndBlock64 D_8009AC58;
extern EndBlock64 D_8009AC98;
extern u_long D_8009ACD8;
extern EndBlock128 D_8009ACDC;
extern int D_800ADEE0;
extern int D_800ADEE4;
extern int D_800ADEE8;
extern int D_800ADEEC;
extern int D_800ADEF0;
extern int D_800ADF14;
extern volatile int D_800ADF18;
extern short D_800ADF1C;
extern short D_800ADF20;
extern u_short *D_800ADF24;
extern u_char D_800ADF3C;
extern int D_800ADF44;
extern int D_800ADF54;
extern int D_800ADF58;
extern int D_800ADF5C;
extern int D_800ADF60;
extern u_char D_800ADF6C[];
extern u_char D_800D5F6C[];
extern u_char D_800FDF6C[];
extern u_char D_80103964[];
extern u_char D_80103A20[];
extern u_char D_80105A48[];
extern EndSpriteHalf D_80105B7C;
extern EndSprite D_80105BE4[2];
extern EndSpriteHalf D_80105C74[2];
extern EndSprite D_80105CBC[2];
extern Unk80105EB0 D_80105EB0[];
extern Unk8010FF5C D_8010FF5C;
extern int D_80105B38;
extern Unk80082CBC D_80105E80;
extern u_char D_80105DF0[];

int func_80088DDC(int arg0, u_char *arg1, u_char *arg2);
int func_8008B72C(int arg0, u_char *arg1, int arg2);
int func_8008B834(int arg0, int arg1);
int func_8008B900(int arg0);
int func_8008B918(int arg0);
int func_8008BCA0(u_char **arg0, Unk8008BCA0Slot **arg1);
void func_8008CBB8(void);
void func_800833D8(int arg0);

void func_800840F8(u_char *frame, u_char *buffer);
void func_8008BBA4(u_char *frame);
void func_8008BD84(void);
void func_8008B900(void (*callback)(void));
void func_80083108(void);
void func_80082A14(void);
void func_80082B40(Unk80082CBC *movie);
u_char *func_80082BC8(void);
void func_80082C44(Unk80082CBC *arg0);
void func_80082CBC(Unk80082CBC *arg0, short arg1, short arg2, short arg3, int arg4);
void func_80082D30(u_char *arg0);
void func_80082D7C(short arg0, char *arg1, short arg2);
void func_80082EA4(u_char *arg0, u_char *arg1);
void func_80082DF0(u_char *path, u_char *dest);
void func_80083004(u_char *arg0, int arg1, u_char *arg2);
void func_800830B0(int arg0, u_char *arg1);
void func_80083108(void);
void func_80083148(int arg0);
void func_80083130(void);
EndMdecTables *func_80083180(EndMdecTables *arg0);
EndMdecTables *func_8008320C(EndMdecTables *arg0);
u_short func_800832A8(u_short *arg0);
void func_800832B4(u_long *arg0, int arg1);
void func_80083330(u_long *arg0, int arg1);
void func_80083350(void);
void func_8009588C(void);

int func_800822DC(u_char *arg0, int arg1, int arg2, int arg3);
void func_800823DC(EndSpriteHalf *arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
void func_80082484(void);
void func_80080EF8(void);
void func_80081F98(void);
void func_80082244(void);
void func_800826B4(void);
void func_80082F44(u_char *arg0, int arg1, u_char *arg2);
int func_800833B4(int arg0);
void func_8008445C(int arg0);
void func_8008485C(int arg0);
void func_800848F8(int arg0);
void func_80084A8C(EndRect *arg0, int arg1, int arg2, int arg3);
void func_80084B20(EndRect *arg0, void *arg1);
void func_800871EC(EndSpriteHalf *arg0, Unk80105EB0 *arg1, int arg2);
void func_80087368(int arg0, int arg1, int arg2, int arg3, int arg4);
void func_80087538(int arg0, int arg1, int arg2, int arg3, int arg4);
void func_8008782C(u_char arg0, u_char arg1, u_char arg2, Unk80105EB0 *arg3);
int func_80088214(void);
void func_800883C8(void);
void func_80088488(int arg0, int arg1, int arg2, int arg3);
void func_80088528(Unk80105EB0 *arg0);
void func_8008854C(int arg0, int arg1, Unk80105EB0 *arg2);
void func_800885F0(u_char *arg0, Unk8010FF5C *arg1);
void func_800886D4(u_char *arg0);
int func_800888A4(void);
void func_80088B60(int arg0);
void func_80088F68(int arg0);
void func_80088FAC(int arg0, u_char *arg1);
int func_800890B0(u_char *arg0);
int func_8008A880(u_char *arg0, u_char *arg1);
void func_8008C8E4(int arg0);
int func_8008C934(int arg0);
void func_8008C964(void);
void func_8008C9C4(int arg0);
void func_8008CCAC(void);
int func_8008D780(int arg0);
void func_8008D7C0(int arg0, int arg1);
int func_8008DCC8(void *arg0, int arg1);
void func_8008FE58(short arg0);
void func_8008FF88(void);
void func_8008FFB8(void);
void func_80090240(void);
void func_80090DB8(int arg0);
void func_80090F24(void);
void func_80090FD4(void *arg0, int arg1, int arg2);
void func_800912B4(int arg0, int arg1, int arg2);
void func_8009135C(int arg0, int arg1, int arg2);
void func_80091794(void);
void func_800917A8(void);
void func_800917B8(short arg0);
int func_80091894(void *arg0, int arg1);
void func_80091D38(void *arg0, int arg1);
void func_80091DF8(int arg0);
void func_80092250(int arg0);
void func_80092304(void);
void func_80092384(int arg0, int arg1);

#endif /* INCLUDE_END_H */
