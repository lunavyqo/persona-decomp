#include "types.h"
#include "ram.h"
#include "s2d.h"

/* "\2D\MAP00_WA.VB;1". digit is the second '0'. */
typedef struct S2dMapPath {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ char digit;
    /* 0x09 */ char unk_09[7];
    /* 0x10 */ short unk_10;
} S2dMapPath;

extern S2dMapPath D_80066794;

void func_8009B340(void) {
    S2dMapPath path;
    char *file;
    int *base;
    short id;
    u_short index;

    index = D_801F5350_U16;
    if (D_80057048 != 3 || D_801F5358[0] == 1) {
        /* Ones digit of "\2D\2DSEQ00.BIN;1". The load path starts 10 bytes earlier. */
        file = D_800A9AE6;
        *file = index + 0x30;
        func_80011EFC(file - 10, (void *)D_801D8000);
    }

    /* 18-byte template. A struct assignment would also copy the 2 bytes of alignment padding. */
    __builtin_memcpy(&path, &D_80066794, 18);
    path.digit = index + 0x30;
    base = (int *)D_801D8000;
    do {
        id = func_8001E430(*base + (int)base, -1);
        D_801F535C_S16[0] = id;
    } while (id == -1);
    func_80011EFC((char *)&path, D_800D0000);
    func_8001EBD8((int)D_800D0000, D_801F535C_S16[0]);
    func_8001EF18(1);
}

void func_8009B444(void) {
    char *digit;

    /* D_801F5350 and D_80122000 are fixed non-linked RAM (see include/ram.h).
     * D_800A9AB6 is the second digit of the "\2D\2DSCD00.BIN;1" path template. */
    digit = D_800A9AB6;
    *digit = D_801F5350 + '0';
    func_80011EFC(digit - 10, D_80122000);
    func_8009B6C8();
}
