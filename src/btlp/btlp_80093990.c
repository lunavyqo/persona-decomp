#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_8009393C(int arg0) {
    int index;
    /* Retail keeps a 16-byte stack slot with no accesses to it. */
    u_char unused[16];

    /* 0x801A1200 is fixed work RAM above BTLP .data; see include/ram.h. */
    index = arg0 + 0x100;
    func_800936E0(&D_801A1200, D_800F6F18 + D_800DC1D0[index],
                  D_800DC1D0[index + 1] - D_800DC1D0[index]);
}

void func_80093990(void) {
    BtlUnk10 slot;

    /* D_801A1200/04/08 are fixed work RAM above BTLP .data; see include/ram.h. */
    slot.unk_04 = D_801A1200;
    slot.unk_00 = D_801A1204;
    slot.unk_08 = D_801A1208;
    slot.unk_0C = 1;
    func_80082E5C(&slot, 4, 0);
}

void func_800939E4(void) {
    while (func_8001EF18(0) == 0) {
        func_80081CFC();
    }
}

void func_80093A20(int arg0) {
    /* Retail keeps a 16-byte stack slot with no accesses to it. */
    u_char unused[16];

    /* 0x80152400 is fixed work RAM above BTLP .data; see include/ram.h. */
    func_80093664(&D_80152400, D_800F6ECC + D_800DBEAC[arg0],
                  D_800DBEAC[arg0 + 1] - D_800DBEAC[arg0]);
    func_80093AEC();
}
