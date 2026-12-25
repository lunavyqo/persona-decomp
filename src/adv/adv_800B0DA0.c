#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B0D28(void) {
    u_char *slots;
    u_char i;
    u_char j;
    u_char val;

    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    slots = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (slots[i] == 0) {
            for (j = i + 1; j < 15; j++) {
                val = slots[j];
                if (val != 0) {
                    slots[i] = val;
                    slots[j] = 0;
                    break;
                }
            }
        }
    }
}

int func_800B0DA0(u_char arg0) {
    u_char i;
    u_char *table;

    /* Fixed non-linked 0x801F297C byte table (see include/ram.h). */
    table = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (table[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}

void func_800B0DE8(int arg0) {
    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    D_801F297C[func_800B0EA8()] = arg0;
}

void func_800B0E20(int arg0) {
    u_char slot;
    u_char *slots;
    u_char i;
    u_char j;
    u_char val;

    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    /* Retail reads slot before initializing it. */
    D_801F297C[slot] = arg0;
    slots = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (slots[i] == 0) {
            for (j = i + 1; j < 15; j++) {
                val = slots[j];
                if (val != 0) {
                    slots[i] = val;
                    slots[j] = 0;
                    break;
                }
            }
        }
    }
}

u_char func_800B0EA8(void) {
    u_char *slots;
    u_char i;

    /* Fixed non-linked 0x801F297C table; lui+ori 0x801F297C, no reloc. */
    slots = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (slots[i] == 0) {
            return i;
        }
    }
    return 0xFF;
}

short func_800B0EEC(u_char arg0) {
    short i;
    u_char slot;

    for (i = 0; i < 5; i++) {
        slot = D_801F256C[i];
        if (slot != 0xFF && D_801F1BE8[slot].unk_22 == arg0) {
            return i;
        }
    }
    return -1;
}

u_char func_800B0F68(u_char arg0) {
    short i;

    /* D_801F1BE8 is fixed non-linked high RAM; the id byte is at 0x22 (0x801F1C0A). */
    for (i = 0; i < 5; i++) {
        if (D_801F1BE8[i].unk_22 == arg0) {
            return i;
        }
    }
    return 0xFF;
}

int func_800B0FC8(void) {
    u_char i;

    /* D_801F1C00 is fixed high RAM outside ADV.BIN (see include/ram.h). */
    for (i = 0; i < 5; i++) {
        if (D_801F1C00[i].unk_0A == 0) {
            return i;
        }
    }
    return 0xFF;
}

int func_800B1014(u_char arg0) {
    u_char i;

    /* Fixed non-linked 0x801F1C00 shared RAM table (see include/ram.h). */
    for (i = 0; i < 5; i++) {
        if (D_801F1C00[i].unk_0A == arg0) {
            return i;
        }
    }
    return 0xFF;
}
