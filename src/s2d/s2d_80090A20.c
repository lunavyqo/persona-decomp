#include "types.h"
#include "ram.h"
#include "s2d.h"

typedef struct S2dUnk2150 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
} S2dUnk2150;

extern S2dUnk2150 D_800B2150[];
extern S2dUnk2150 D_800B2178[];

void func_80090A20(void) {
    func_8008AEFC(0);
    func_8009A884(D_800BA278, &D_800B2150[D_800B2CD4], 0, D_800B2CD0, D_800B2CD2, D_801F2B30,
                  D_800B2B1C);
    func_80090738();
    func_8008FE50(&D_800B2178[D_800B2CD4], 3);
    func_8008CB2C();
    func_80094D88();
    func_8009874C();
    func_8008B5F8(4);
}
