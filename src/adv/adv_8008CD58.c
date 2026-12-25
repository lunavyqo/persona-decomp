#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008CD58(short arg0) {
    while (arg0 != 0) {
        func_8008C9F4();
        arg0--;
    }
}

void func_8008CDA0(void) {
    u_long *prev_slot;
    u_long *btn;
    u_long cur;
    u_long prev;

    /* Fixed non-linked pad words at 0x800DC000/4/8 (see include/ram.h). */
    prev_slot = &D_800DC008;
    btn = &D_800DC000;
    *prev_slot = *btn;
    cur = func_80025600(1);
    prev = *prev_slot;
    *btn = cur;
    prev &= cur;
    D_800DC004 = prev ^ cur;
}

void func_8008CE00(short arg0, short arg1) {
    D_800DC010 = 2;
    while (func_8008CF10(arg0, arg1) == 0) {
        func_800676FC(arg0, arg1);
        func_8007E790();
    }
    func_800676FC(arg0, arg1);
    func_8007E790();
    D_800DC010 = 0;
}

void func_8008CE88(short arg0, short arg1) {
    D_800DC010 = 1;
    while (func_8008CF84(arg0, arg1) == 0) {
        func_80067734(arg0, arg1);
        func_8007E790();
    }
    func_80067734(arg0, arg1);
    func_8007E790();
    D_800DC010 = 0;
}

int func_8008CF10(short arg0, short arg1) {
    int sum;
    int clamped;
    int i;

    clamped = 0;
    sum = D_800B9A14[0].unk_00 + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_800B9A14[i].unk_00 = sum;
        D_800B9A14[i].unk_01 = sum;
        D_800B9A14[i].unk_02 = sum;
    }
    return clamped;
}

int func_8008CF84(short arg0, short arg1) {
    int value;
    int clamped;
    int i;

    value = D_800B9A14[0].unk_00 - arg0;
    clamped = 0;
    if (value < arg1) {
        value = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_800B9A14[i].unk_00 = value;
        D_800B9A14[i].unk_01 = value;
        D_800B9A14[i].unk_02 = value;
    }
    return clamped;
}
