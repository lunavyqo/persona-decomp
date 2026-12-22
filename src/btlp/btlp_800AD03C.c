#include "types.h"
#include "ram.h"
#include "slus.h"
#include "btlp.h"

u_short *func_800ACEF4(void) {
    u_short *entry;
    u_short bits;
    int id;
    int count;

    entry = D_801F267C;
    do {
        bits = *entry;
        id = bits & 0x1FF;
        count = bits >> 9;
        if (id != 0 && id < 0x56 && count != 0 && (D_800448CA[id].flags & 0x80) != 0) {
            return entry;
        }
        entry++;
    } while (entry <= D_801F2979);
    return NULL;
}

void func_800ACF60(void) {
    u_short *entry;
    u_short *backup;
    u_short bits;
    int id;
    int count;
    int i;

    entry = D_801F267C;
    backup = D_8005FB7C;
    for (i = 0; i < 0x17E; i++) {
        bits = *entry;
        id = bits & 0x1FF;
        count = bits >> 9;
        if (id != 0 && count != 0 && (D_800448CA[id].flags & 0x80) != 0) {
            *backup = bits;
            backup++;
        }
        entry++;
    }
}

void func_800ACFCC(void) {
    u_short *entry;
    u_short *backup;
    u_short bits;
    u_short scan;
    int id;
    int count;
    int i;

    entry = D_801F267C;
    backup = D_8005FB7C;
    for (i = 0; i < 0x50; i++) {
        bits = *backup;
        id = bits & 0x1FF;
        if (bits != 0) {
            count = bits >> 9;
            do {
                scan = *entry;
                entry++;
            } while ((scan & 0x1FF) != (u_short)(id & 0x1FF));
            entry--;
            if (count != 0) {
                *entry = *backup;
            } else {
                *entry = 0;
            }
        }
        backup++;
    }
}

void func_800AD03C(void) {
    D_800D23AC = 1;
    func_800AD0C0(D_800D1EE4);
    D_800F71C8 = func_800A96D4(D_800E2190, D_800D257C);
}

void func_800AD090(void) {
    D_800D23AC = 0;
    func_800A985C(D_800F71C8);
}

void func_800AD0C0(int arg0) {
    SlusUnkA *dst;
    u_char *flags;
    BtlpUnkDD748 *first;
    BtlpUnkDD748 *second;
    int i;
    int index;

    dst = D_800F7E88;
    flags = D_800F7A20[0];
    first = &D_800DD748[0];
    second = &D_800DD748[12];
    for (i = 0, index = arg0; i < 12; i++, index++) {
        *dst = D_80048204[index].unk_00;
        if (D_800D2784[index].unk_00 == 0) {
            first->unk_09 = 0x23;
        } else {
            first->unk_09 = 0x20;
        }
        flags[0] = 0xFF;
        if (i < 10) {
            first->unk_0A = 0xC;
        } else {
            first->unk_0A = 0;
        }
        if (i < 10) {
            second->unk_0A = 0xC;
        } else {
            second->unk_0A = 0;
        }
        dst++;
        flags += 3;
        first++;
        second++;
    }
}
