#ifndef INCLUDE_SLUS_H
#define INCLUDE_SLUS_H

#include "types.h"

extern short D_8005FC80;
extern int D_8004C810[];
extern int D_8004C998[];
extern u_char D_8004EC5C[];
extern u_char D_8004EC88[];
extern int D_8004F6E0;
extern char str_80010258[];
extern int D_80057048;
extern int D_80057050;
extern u_char D_80057020[];
extern int D_80057024;
extern volatile int D_80057028;
extern volatile int D_8005702C;
extern volatile int D_80057030;
extern int D_80057034;
extern volatile short D_80057038;
extern u_char D_8005703C[];
extern u_char D_80057040[];
extern volatile int D_80057044;
extern int D_8005704C;
extern int D_80057054;
extern int D_80057058;
extern int D_8005705C;
extern int D_80057060;
extern int D_80057064;
extern int D_80057068;
extern int D_8005706C;
extern int D_80057070;
extern volatile int D_8005FAC8[];
extern volatile int D_8005FAD0;
extern int D_8005FD04[];
extern u_char D_8005FD38[4];
extern int D_8005FD3C;

typedef struct SlusUnk4 {
    /* 0x00 */ u_char unk_00[4];
} SlusUnk4;

extern SlusUnk4 D_8005FE20[];

typedef struct SlusUnkA {
    /* 0x00 */ u_char unk_00[0xA];
} SlusUnkA;

typedef struct SlusUnk14 {
    /* 0x00 */ SlusUnkA unk_00;
    /* 0x0A */ u_char unk_0A[0xA];
} SlusUnk14;

extern SlusUnk14 D_80048204[];

typedef void (*SlusCallback)(u_char arg0, void *arg1);

typedef struct SlusCdFile {
    /* 0x00 */ u_char pos[4];
    /* 0x04 */ u_long size;
    /* 0x08 */ u_char unk_08[16];
} SlusCdFile;

typedef struct UintPair {
    /* 0x00 */ u_int lo;
    /* 0x04 */ u_int hi;
} UintPair;
extern u_char D_8004F4F0[][25];
extern u_char D_8004F688;

typedef struct SlusUnk20 {
    /* 0x00 */ u_short flags;
    /* 0x02 */ u_char unk_02[0x1E];
} SlusUnk20;

typedef struct SlusUnk20Value {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char pad_04[0x1C];
} SlusUnk20Value;

typedef struct SlusUnk38 {
    /* 0x00 */ u_char unk_00[10];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char unk_0B;
    /* 0x0C */ u_char unk_0C[0x2C];
} SlusUnk38;

typedef struct SlusUnk2C {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
    /* 0x08 */ u_char unk_08[10];
    /* 0x12 */ u_char unk_12[9];
    /* 0x1B */ u_char pad_1B;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ u_char unk_20[6];
    /* 0x26 */ u_char unk_26;
    /* 0x27 */ u_char pad_27[5];
} SlusUnk2C;

extern u_char *D_8004B060[];
extern u_char *D_8004B428[];
extern SlusUnk2C D_8004B6B4[];
extern SlusUnk38 D_80041C60[];
extern SlusUnk20Value D_800448C4[];
extern SlusUnk20 D_800448C8[];
extern SlusUnk20 D_800448CA[];
extern u_char D_800448CC[][0x20];
extern u_char D_80044772[];
extern u_short D_8005FB7C[];

int func_8001779C(int arg0);
int func_80018B64(int arg0);
void func_8001901C(short arg0, short arg1);
short func_80019AC4(int arg0, short arg1);
void func_8001BE58(short arg0);
void func_8001D75C(short arg0, short arg1, short arg2);
int func_8001D7C4(short id, short channel, short *left, short *right);

typedef struct SlusExec {
    /* 0x00 */ u_long pc0;
    /* 0x04 */ u_long gp0;
    /* 0x08 */ u_long text_addr;
    /* 0x0C */ u_long text_size;
    /* 0x10 */ u_long data_addr;
    /* 0x14 */ u_long data_size;
    /* 0x18 */ u_long bss_addr;
    /* 0x1C */ u_long bss_size;
    /* 0x20 */ u_long stack_addr;
    /* 0x24 */ u_long stack_size;
    /* 0x28 */ u_long saved_regs[5];
} SlusExec;

void func_800118C0(char *path, u_char mode, u_char restart);
void func_800119AC(void);
int func_80012D4C(char *path, SlusExec *exec, u_char mode);
void func_80012EF4(void);
void func_80012FB4(void);
void func_80015760(short value, char *end, short digits);
void func_800255B0(int mode);
void func_80025630(void);
int func_80025834(void);
void func_80025928(void);
int func_8002633C(void);
int func_8002CC20(int mode);
void func_8002D0BC(int mode);
int func_800418F8(SlusExec *exec, int argc, char **argv);
void func_80011EFC(char *path, void *dest);
void func_80011F9C(char *path, void *dest);
void func_8001203C(u_char *arg0, int arg1, void *arg2);
void func_80012108(u_char *arg0, int arg1, void *arg2, SlusUnk4 *arg3);
void func_800125D0(void);
void func_80012600(void);
int func_80015AFC(u_short *arg0);
void func_80016304(void);
double func_8001632C(double arg0, double arg1);
double func_80017678(double arg0);
double func_800176B0(double arg0, double arg1);
int func_80026864(int arg0, void *arg1, int arg2);
void func_80026600(int arg0, void *arg1, int arg2);
void func_80026A34(int arg0, u_char *arg1);
void func_80012748(u_char arg0, void *arg1);
void func_80012790(u_char arg0, void *arg1);
void func_80012818(u_char arg0, void *arg1);
void func_800128B4(u_char event, void *result);
void func_800128F4(void);
void func_80012AD4(void);
int func_80012EA0(int arg0, void *arg1, int arg2);
void func_800131D0(void);
void func_80013260(void);
void func_800132F4(void);
void func_80013388(void);
void func_8001341C(void);
void func_80013584(void);
void func_8001363C(void);
extern char str_80010160[];
extern char D_80056FF0[];
extern char D_80056FF8[];

int func_80013724(int mask0, int mask1);
int func_80013988(u_char slot);
int func_80013B94(u_char slot);
int func_80013C6C(u_char slot);
int func_80041714(int port);
int func_80041724(int port);
int func_80041754(int port);
char *func_800417EC(char *dst, char *src);
int func_80041A78(char *device);
int func_80041A98(char *path);

int func_80014D0C(void);
void func_80014D94(void);
int func_80014DFC(void);
void func_80014EE0(void);
int func_80014F48(char *path, int flags);
int func_8001500C(int fd, u_char *buffer, int size);
int func_800150EC(int fd, u_char *buffer, u_int size);
int func_8001527C(int fd, int offset, int origin);
void func_80015344(int value, int offset);
int func_80016B00(UintPair arg0, UintPair arg1);
int func_80017628(u_int arg0, u_int arg1, u_int arg2, u_int arg3);
int func_80025600(int arg0);
int func_80025650(int arg0);
int func_80029188(int arg0, void *arg1);
int func_80026590(int arg0, u_char *arg1);
SlusCallback func_800265D0(SlusCallback arg0);
SlusCallback func_80029254(SlusCallback arg0);
int func_8002926C(int arg0);
int func_80029338(int arg0);
void func_80018BA0(int arg0);
void func_80018C38(short arg0, short arg1);
void func_8001BF88(void);
void func_8001BFD8(void);
void func_8001CE48(void);
void func_800121F0(int arg0, int sectors, void *buf);
void func_800122A4(int size, void *buf);
void func_800122FC(char *path, short arg1);
void func_800123F0(char *path, short arg1);
void func_80012528(int arg0);
void func_80012684(u_char arg0, void *arg1);
void func_80012B44(u_char arg0, void *arg1);
void func_8001911C(u_char arg0, u_char arg1, u_char arg2);
void func_800191B0(u_char arg0, u_char arg1, u_char arg2);
short func_8001966C(int arg0, short arg1, short arg2);
void func_8001BE7C(short arg0);
void func_8001DDD8(short arg0, short arg1, short arg2, int arg3);
void func_8001DFD8(short arg0);
short func_8001E430(int arg0, short arg1);
short func_8001EBD8(int arg0, short arg1);
short func_8001EF18(short arg0);
SlusCallback func_800265E8(SlusCallback arg0);
int func_80026B38(u_char *arg0);
void func_8001DFB4(void);
void func_8001DFC8(void);
int func_8001EBC8(void);
void func_80021844(void);
void func_8002184C(void);
void func_80023788(void);
void func_8002549C(int arg0);
int func_800254AC(char *arg0, int arg1);
void func_800254CC(void);
int func_800254D8(int arg0, void *arg1, int arg2);
int func_8002BF94(char *arg0, ...);
int func_8002C43C(int arg0, int arg1);
void *func_8002D834(void *arg0);
void func_8002A468(int arg0);
int func_8003300C(void);
void func_80033F34(int arg0, int arg1, int arg2, int arg3);
void func_80033FD4(void);
void func_8002B8D4(int arg0);
void func_8002B914(int arg0, int arg1);
int func_8002B9B8(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
int func_8002D020(int arg0);
void func_8002DEB4(void *arg0, int arg1, int arg2, int arg3, int arg4);
int func_80033198(u_short arg0, u_short arg1, u_short arg2, u_short arg3, u_short arg4);
void func_80033368(u_short arg0, u_short arg1, u_short arg2, u_short arg3, u_short arg4);
int func_80033798(void);
void func_80034920(int arg0, int arg1, u_long *arg2);
void func_80034C50(u_long *src, ImageInfo *info);
void func_80034D34(void *arg0);
void func_800347FC(int arg0);
void func_80033F24(int arg0);
void func_800340C4(int arg0);
void func_800340E4(int arg0, void *arg1);
void func_800346A8(int arg0);
void func_80034870(int arg0);
void func_8003487C(int arg0);
void func_80034888(int arg0);
void func_800348B4(int arg0, int arg1, int arg2);
void func_80015470(void);
void func_80015CE0(void);
void func_80016044(void);
void func_8004181C(void *arg0, int arg1);
int func_8004184C(void);
void func_8004185C(int arg0);
void func_8004180C(void *arg0, void *arg1, int arg2);
int func_80041948(u_int event, int spec, int mode, void (*callback)(void));
int func_80041958(int event);
int func_80041978(int event);
int func_80041988(int event);
void func_80041A08(void);
void func_80041A18(void);
long func_80041A28(char *path, int flags);
int func_80041A38(int fd, int offset, int origin);
int func_80041A48(int fd, u_char *buffer, u_int size);
long func_80041A58(int fd, u_char *buffer, int size);
int func_80041A68(int fd);
void func_80034D54(int *arg0);
int func_80029080(int sectors, void *buf, int mode);

extern MATRIX D_8005FD94;

void func_80011C38(char *path, void *dest);
void func_80015D8C(int arg0, int arg1, int arg2);
void func_8001BAD8(short arg0, short arg1, short arg2);
short func_8001BC6C(short arg0, short arg1);
void func_8001BCB4(short arg0, short arg1, void (*fn)(int, int, short));
void func_8001D1B0(short arg0);
void func_8003276C(void *line, void *table, int depth);
void func_80032874(int *arg0, u_long *arg1, int arg2);
int func_8001C2DC(void);
int func_8001CCDC(int arg0);
int func_8001CEF8(int arg0, short arg1, short arg2);
int func_8001F418(int arg0);
int func_80020200(void);
int func_80020280(short arg0, short arg1);
void func_8002A9A8(SVECTOR *arg0, MATRIX *arg1);
int func_8002C374(int arg0, int arg1, int arg2, int arg3);
void func_8002C59C(u_int *arg0, u_int *arg1);
void func_8002C650(void *arg0, int arg1);
void func_8002C678(void *arg0, int arg1);
void func_8002C704(POLY_FT4 *arg0);
void func_8002C718(void *arg0);
void func_8002C77C(TILE_1 *arg0);
void func_8002C7B8(TILE *arg0);
void func_8002D250(RECT *rect, u_char arg1, u_char arg2, u_char arg3);
void func_8002D2E4(RECT *rect, void *data);
void func_8002DDC4(void *arg0, RECT *arg1);
void func_8003404C(u_long *arg0);

#endif /* INCLUDE_SLUS_H */
