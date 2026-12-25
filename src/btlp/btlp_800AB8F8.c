#include "types.h"
#include "btlp.h"

typedef struct BtlpBlockB4 {
    /* 0x00 */ u_char pad_00[0x30];
    /* 0x30 */ u_char unk_30[0x18];
    /* 0x48 */ u_char unk_48[0x6C];
} BtlpBlockB4;

void func_800AB798(void) {
    int i;
    int y;
    int pos[3];
    u_char *marker;
    void **slot;
    BtlpBlockB4 *block;
    BtlpNode *node;

    i = 0;
    block = (BtlpBlockB4 *)D_800DCC00;
    marker = &D_800E217C;
    y = 0x2C0000;
    do {
        if (D_8005ED76[i].unk_00 != 0) {
            *D_800D250C[i] = 0xF;
            func_800AF1F0(&D_8005ED38[i], block->unk_30, block->unk_48);
        } else {
            *D_800D250C[i] = 1;
        }
        pos[0] = 0xA00000;
        pos[1] = y;
        pos[2] = 0;
        *marker = (u_char)(i + 5);
        node = func_800A96D4((BtlpUnk8 *)(marker - 0xC), pos);
        slot = &D_800D2398[i];
        *slot = node;
        ((BtlpNode *)*slot)->unk_58 = slot;
        func_800C5DD0(*slot, (short)(i * 4));
        i++;
        func_800C5D64(*slot, 0x40000000);
        func_80082670(func_800827EC(*slot));
        block++;
        D_800F7E1C->unk_4C = NULL;
        y += 0x280000;
    } while (i < 5);
}

void func_800AB8F8(void) {
    int i;
    void **slot;

    i = 0;
    slot = D_800D2398;
    do {
        func_800A985C(*slot++);
        i++;
    } while (i < 5);
}

void func_800AB948(void) {
    BtlpRec9 *entry;
    int i;
    BtlpByte0C *flag;
    u_char mark;

    entry = D_800F7F60;
    i = 0;
    flag = D_800DD5F5;
    do {
        if (func_800C756C(i) != 0) {
            entry->unk_00 = D_800E1F28;
            mark = 0x23;
            if (D_800D1EF2 == 0) {
                mark = 0x20;
            }
            flag->unk_00 = mark;
        } else {
            entry->unk_00.unk_00 = D_800D2520;
            entry->unk_00.unk_05 = i - 0x5A;
            flag->unk_00 = 0x20;
            if (func_800C75B8(i) == 0) {
                flag->unk_00 = 0x23;
            }
        }
        i++;
        flag++;
        entry++;
    } while (i < 8);
    *(BtlpBytes8 *)entry = D_800D2528;
    D_800F6DEC = func_800A96D4(D_800E20F0, D_800D252C);
}
