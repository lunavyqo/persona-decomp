#include "types.h"
#include "btlp.h"

void func_8008C9C8(UnkBtlp *arg0) {
    void (*fn)(UnkBtlp *);

    fn = D_800CF3EC[arg0->unk_D1];
    if (fn != 0 && (arg0->unk_00 & 8) == 0) {
        fn(arg0);
    } else {
        arg0->unk_D4 = 0;
    }
}

void func_8008CA2C(UnkBtlp *arg0) {
    void (*fn)(UnkBtlp *);

    fn = D_800CF43C[arg0->unk_D1];
    if (fn != 0 && (arg0->unk_00 & 8) == 0) {
        fn(arg0);
    } else {
        arg0->unk_D4 = 0;
    }
}

void func_8008CA90(UnkBtlp *arg0) {
    int index;
    int i;

    index = arg0->unk_D2;
    if (arg0->unk_00 & 0x48) {
        return;
    }
    if ((D_800CEDD8 >> index) & 1) {
        return;
    }
    D_800CEDD8 |= 1 << index;
    for (i = 1; i < 256; i++) {
        D_800CEDF4[(index << 8) + i] = 0xFFFF;
    }
}

void func_8008CB0C(UnkBtlp *arg0) {
    u_int flags;
    u_char next;

    flags = arg0->unk_00;
    if (flags & 8) {
        return;
    }
    if (flags & 0x00400000) {
        if (arg0->unk_C0.packed == (0x00100000 | 0x10) && arg0->unk_C4 == 0x10) {
            arg0->unk_00 = flags & ~0x00400000;
            return;
        }
        arg0->unk_C6 = 0x10;
        arg0->unk_C8 = 0x10;
        arg0->unk_CA = 0x10;
        next = 0x10;
        if (D_800CEE27 != 0) {
            next = 0x20;
        }
        arg0->unk_CC = next;
    } else {
        if (arg0->unk_C0.packed == (0x00FF0000 | 0xFF) && arg0->unk_C4 == 0xFF) {
            arg0->unk_00 = flags | 0x00400000;
            return;
        }
        arg0->unk_C6 = 0xFF;
        arg0->unk_C8 = 0xFF;
        arg0->unk_CA = 0xFF;
        next = 0x10;
        if (D_800CEE27 != 0) {
            next = 0x20;
        }
        arg0->unk_CC = next;
    }
}

void func_8008CBCC(UnkBtlp *arg0) {
    u_int flags;
    u_char next;

    flags = arg0->unk_00;
    if (flags & 8) {
        return;
    }
    if (flags & 0x00400000) {
        if (arg0->unk_C0.packed == (0x00100000 | 0x10) && arg0->unk_C4 == 0x10) {
            arg0->unk_00 = flags & ~0x00400000;
            return;
        }
        arg0->unk_C6 = 0x10;
        arg0->unk_C8 = 0x10;
        arg0->unk_CA = 0x10;
        next = 0x10;
        if (D_800CEE27 != 0) {
            next = 0x20;
        }
        arg0->unk_CC = next;
    } else {
        if (arg0->unk_C0.packed == (0x00FF0000 | 0xFF) && arg0->unk_C4 == 0) {
            arg0->unk_00 = flags | 0x00400000;
            return;
        }
        arg0->unk_C6 = 0xFF;
        arg0->unk_C8 = 0xFF;
        arg0->unk_CA = 0;
        next = 0x10;
        if (D_800CEE27 != 0) {
            next = 0x20;
        }
        arg0->unk_CC = next;
    }
}
