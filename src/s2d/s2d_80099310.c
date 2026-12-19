#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_80099310(int arg0, short arg1) {
    D_800B7334[arg0] = arg1;
}

void func_80099328(int arg0) {
    D_800B7334[arg0] = -1;
}

void func_80099344(void) {
    int value;
    int i;
    short *entry;

    func_80018B64(0x1010);
    func_8001779C(0x70000);
    func_80018C38(0, 0);
    func_8001901C(0, 0);
    func_8001CEF8(D_801F0000_BASE, 20, 1);
    func_8001CCDC(1);
    func_8001F418(4);
    func_8001901C(127, 127);
    func_80020280(64, 64);
    func_80020200();
    func_80018C38(127, 127);
    func_8001C2DC();

    value = -1;
    i = 19;
    entry = &D_801F537C[19];
    do {
        *entry = value;
        entry--;
        i--;
    } while (i >= 0);
    func_80099400();
}

void func_80099400(void) {
    switch (D_801F2AC8) {
    case 0:
        func_80018BA0(0);
        func_8001DFB4();
        break;
    case 1:
        func_80018BA0(0);
        func_8001DFC8();
        break;
    case 2:
        func_80018BA0(1);
        break;
    }
}

void func_80099490(void) {
    int i;
    int *offsets;
    short *out;
    int base;
    int offset;

    i = 0;
    base = D_801D8000;
    out = D_801F537C;
    offsets = D_801D8004;
    do {
        offset = *offsets;
        *out = func_80019AC4(offset + base, *D_801F535C);
        offsets++;
        i++;
        out++;
    } while (i < 3);
}
