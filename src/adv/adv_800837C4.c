#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800833D0(u_char index) {
    int i;

    D_800BD0F0 = &D_800DC10C[62];
    func_80067540(D_800B6668, 0x3E, D_801F15D8[index].unk_12 - 1,
                  D_801F15D8[index].unk_0E - D_800BD3BC,
                  D_801F15D8[index].unk_10 - D_800BD3C8 - 80);
    D_800BD0F0->unk_24 = 24;
    D_800BD0F0->unk_26 = 4;
    for (i = 0; i < 48; i++) {
        func_800878E4();
    }
    for (i = 0; i < 16; i++) {
        D_800BD0F0 = &D_800DC10C[62];
        D_800BD0F0->unk_28 -= 240;
        D_800BD0F0->unk_2A -= 240;
        D_800BD0F0->unk_10 += 0x16000;
        func_800878E4();
    }
    func_800673B4(0x3E);
}

void func_80083530(u_char index) {
    int i;

    D_800BD0F0 = &D_800DC10C[62];
    func_80067540(D_800B6688, 0x3E, D_801F15D8[index].unk_12 - 1,
                  D_801F15D8[index].unk_0E - D_800BD3BC,
                  D_801F15D8[index].unk_10 - D_800BD3C8 - 80);
    D_800BD0F0->unk_24 = 21;
    D_800BD0F0->unk_26 = 4;
    for (i = 0; i < 48; i++) {
        func_800878E4();
    }
    for (i = 0; i < 16; i++) {
        D_800BD0F0 = &D_800DC10C[62];
        D_800BD0F0->unk_28 += 512;
        D_800BD0F0->unk_2A -= 240;
        D_800BD0F0->unk_10 -= 0x16000;
        func_800878E4();
    }
    func_800673B4(0x3E);
}

u_char func_80083690(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F2A08;
    value = base[arg0 / 8];
    value &= 1 << (arg0 & 7);
    return value;
}

void func_800836C8(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F2A08;
    value = base[arg0 / 8];
    value |= 1 << (arg0 & 7);
    base[arg0 / 8] = value;
}

int func_80083708(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F29C8;
    value = base[arg0 / 8];
    value &= 1 << (arg0 & 7);
    return value;
}

void func_80083740(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F29C8;
    value = base[arg0 / 8];
    value |= 1 << (arg0 & 7);
    base[arg0 / 8] = value;
}

void func_80083780(short arg0) {
    u_char *base;
    u_char value;

    /* Fixed non-linked 0x801F29C8 bit table (see include/ram.h). */
    base = D_801F29C8;
    value = base[arg0 / 8];
    value &= ~(1 << (arg0 & 7));
    base[arg0 / 8] = value;
}

void func_800837C4(void) {
    func_800878E4();
}
