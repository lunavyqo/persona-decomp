#include "types.h"
#include "s2d.h"

typedef struct S2dUnk26A4 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int *unk_08;
    /* 0x0C */ S2dTmdObject *obj;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int unk_14;
    /* 0x18 */ u_char unk_18[0x74];
} S2dUnk26A4;

extern S2dUnk26A4 D_800B26A4[];

void func_800901D4(void) {
    int i;
    S2dTmdSlot *slot;
    u_long mask;
    S2dUnk26A4 *entry;
    int *field14;
    S2dTmdObject *prim;
    u_long *hdr;
    u_long *hdr2;

    i = 0;
    slot = &D_800B22E0[0];
    mask = 0xFF000000;
    entry = &D_800B26A4[0];
    field14 = &entry->unk_14;
    while (i < 5) {
        entry = &D_800B26A4[i];
        prim = &slot->obj[i + 1];
        entry->obj = prim;
        hdr = prim->prim_top.ptr;
        *hdr &= mask;
        hdr2 = entry->obj->prim_top.ptr;
        *hdr2 |= entry->obj->nprim;
        entry->unk_08 = field14;
        field14 += sizeof(S2dUnk26A4) / sizeof(*field14);
        entry->unk_04 = 0;
        i++;
    }
    func_8009AF30(D_800B2CD0 + 0x10F, 0x18, 0x98, 0x68, 0, 0, 0x1000);
}

void func_8009029C(short arg0, short arg1, int arg2) {
    int src0;
    int src1;

    /* int temps keep lw of D_800B2710 and D_800B2714. Assigning those
     * ints straight into the short globals narrows the loads to lhu. */
    src0 = D_800B2710;
    src1 = D_800B2714;
    D_800B4B28 = arg0;
    D_800B4B2A = arg1;
    D_800A64A4 = 0;
    D_800B4B2C = arg2;
    D_800B4B24 = src0;
    D_800B4B26 = src1;
}
