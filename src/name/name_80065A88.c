#include "types.h"
#include "ram.h"
#include "slus.h"
#include "name.h"

void func_80065A88(void) {
    int i;
    int value;
    NameEntry *entry;
    u_char *p;
    NameEntry *q;

    func_800674CC();
    for (value = 0; value < 129; value++) {
        for (i = 0; i < 50; i++) {
            int off = i * 36;
            u_char v = value;
            entry = &D_8007A7DC[i];
            entry->unk_16 = v;
            entry->unk_15 = v;
            D_8007A7F0[off] = v;
        }
        D_8007A234[0] = D_8007A234[1] = D_8007A234[2] = value;
        D_8007A1E0[0] = D_8007A1E0[1] = D_8007A1E0[2] = value;
        D_8006A0A8[0] = D_8006A0A8[1] = D_8006A0A8[2] = value;
        D_8006A0CC[0] = D_8006A0CC[1] = D_8006A0CC[2] = value;
        func_800678F0();
    }
    while (func_80065DA4() != 0) {
        func_800678F0();
    }
    value = 0;
    q = D_8007A7DC;
    p = D_8007A234;
    for (; value < 129; value++) {
        for (i = 0; i < 50; i++) {
            int off = i * 36;
            entry = &q[i];
            if (D_8007A7F0[off] != 0) {
                /* Volatile read keeps the inner-loop increment out of the
                 * skip branch's delay slot. */
                u_char v = ((volatile u_char *)D_8007A7F0)[off + 2] - 1;
                entry->unk_16 = v;
                entry->unk_15 = v;
                D_8007A7F0[off] = v;
            }
        }
        if (p[0] != 0) {
            p[0] = p[1] = p[2] = p[2] - 1;
        }
        if (D_8007A1E0[0] != 0) {
            D_8007A1E0[0] = D_8007A1E0[1] = D_8007A1E0[2] = D_8007A1E0[2] - 1;
        }
        if (D_8006A0A8[0] != 0) {
            D_8006A0A8[0] = D_8006A0A8[1] = D_8006A0A8[2] = D_8006A0A8[2] - 1;
        }
        if (D_8006A0CC[0] != 0) {
            D_8006A0CC[0] = D_8006A0CC[1] = D_8006A0CC[2] = D_8006A0CC[2] - 1;
        }
        func_800678F0();
    }
    func_8002D020(0);
    for (value = 0; value < 8; value++) {
        u_short v = D_800683D4[value];
        if (v != 0) {
            /* Volatile store keeps the skip branch from taking the loop
             * pointer increment. */
            ((volatile u_char *)D_801F29A0)[value] = v + 0x30;
        }
    }
    if (D_801F29A0[7] == 0) {
        for (value = 6; value >= 0; value--) {
            if (D_801F29A0[value] != 0) {
                D_801F29A0[value + 1] = 0xFF;
                break;
            }
        }
    }
    func_8004180C(D_801F29A0, D_801F1C0B, 8);
    func_8004180C(D_801F29A0, D_80044772, 8);
    func_80025650(120);
}
