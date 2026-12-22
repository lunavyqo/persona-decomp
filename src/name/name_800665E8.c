#include "types.h"
#include "name.h"

int func_800665E8(void) {
    int i;
    NameEntry *entry;
    u_int *p;
    u_int *q;

    for (i = 0; i < 50; i++) {
        int off = i * 36;
        entry = &D_8007A7DC[i];
        if (i != 6 && i != 27 && (u_int)(i - 23) >= 3 && (u_int)(i - 46) >= 3 &&
            (u_int)(i - 20) >= 3 && (u_int)(i - 39) >= 3) {
            entry->unk_16 = 0x20;
            entry->unk_15 = 0x20;
            D_8007A7F0[off] = 0x20;
        }
    }
    D_8007A1E0[2] = 0x20;
    D_8007A1E0[1] = 0x20;
    D_8007A1E0[0] = 0x20;
    D_8006A0A8[2] = 0x20;
    D_8006A0A8[1] = 0x20;
    D_8006A0A8[0] = 0x20;
    D_8006A0CC[2] = 0x20;
    D_8006A0CC[1] = 0x20;
    D_8006A0CC[0] = 0x20;
    p = &D_8007A158;
    *p &= ~0x80;
    D_8007A15C &= ~0x80;
    D_8007A160 &= ~0x80;
    D_8007A1A4 &= ~0x80;
    D_8007A1A8 &= ~0x80;
    D_8007A1AC &= ~0x80;
    func_800678F0();
    D_8007A7DC[27].unk_04 = 192;
    D_8007A7DC[27].unk_06 = 152;
    for (;;) {
        if (D_800683AC == 0) {
            if ((D_8007AEF8 & 0x5000) != 0) {
                func_8006657C(0);
                D_8007A7DC[27].unk_06 ^= 0x10;
            } else if ((D_8006A010 & 0x40) != 0) {
                break;
            } else if ((D_8006A010 & 0x10) != 0) {
                func_8006657C(2);
                D_8007A7DC[27].unk_06 = 152;
                break;
            }
        }
        func_800678F0();
    }
    if (D_8007A7DC[27].unk_06 == 136) {
        return 0;
    }
    for (i = 0; i < 50; i++) {
        int off = i * 36;
        entry = &D_8007A7DC[i];
        entry->unk_16 = 0x80;
        entry->unk_15 = 0x80;
        D_8007A7F0[off] = 0x80;
    }
    D_8007A1E0[2] = 0x80;
    D_8007A1E0[1] = 0x80;
    D_8007A1E0[0] = 0x80;
    D_8006A0A8[2] = 0x80;
    D_8006A0A8[1] = 0x80;
    D_8006A0A8[0] = 0x80;
    D_8006A0CC[2] = 0x80;
    D_8006A0CC[1] = 0x80;
    D_8006A0CC[0] = 0x80;
    q = &D_8007A158;
    *q |= 0x80;
    D_8007A15C |= 0x80;
    D_8007A160 |= 0x80;
    D_8007A1A4 |= 0x80;
    D_8007A1A8 |= 0x80;
    D_8007A1AC |= 0x80;
    return 1;
}

void func_8006692C(void) {
    u_char index;

    if (D_800683E8 == 13) {
        D_8007A7DC[27].unk_04 = D_8007AF04 - 4;
        D_8007A7DC[27].unk_06 = D_8007AF08;
        D_8007A108[27] &= ~0x80;
        D_8007A108[26] |= 0x80;
    } else {
        D_8007A7DC[26].unk_04 = D_8007AF04 + 8;
        D_8007A7DC[26].unk_06 = D_8007AF08 + 8;
        D_8007A108[26] &= ~0x80;
        D_8007A108[27] |= 0x80;
    }
    index = D_800683AF;
    D_8007A7DC[28].unk_04 = D_800683E4[index] * 16 + 160;
    D_8007A7DC[28].unk_06 = index * 16 + 40;
}
