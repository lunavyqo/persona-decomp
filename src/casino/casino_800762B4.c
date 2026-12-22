#include "types.h"
#include "casino.h"

void func_800762B4(void) {
    int state;

    if (D_800AAC78 == 0) {
        func_8006CBD0(&D_8009FD28[(D_800A998C + 1) & 1], 0x20, 0, 0, 0, -0x140, 0, 0, 0, 0, 0);
    }
    state = D_800AAC78;
    if (state == 0x20) {
        func_8006E668(&D_800A9C64, 0x139F38, D_800B1248);
        func_8006C1C0(D_80097C44, 0x140, 0, 0, 0, state);
        func_8006C1C0(D_80097CDC, -0x140, 0, 0, 0, state);
    }
    if ((D_800AAC78 == 0x40) && (D_800B21AC == 0)) {
        func_80078844();
    }
    if (D_800AAC78 >= 0x49) {
        if (D_800B21AC == 0) {
            func_80078968();
        }
        D_800B21AC = 1;
        D_800A9CF4 = 0x35;
        D_800AAC78 = -1;
    }
}

void func_80076424(void) {
    short *slot;

    func_80079844();
    if (D_800B2208 != 0xFF) {
        slot = &D_800A9C6C;
        func_8001D964(*slot);
        func_8001D304(*slot, 1, 1);
        D_800A9CF4 = 0x36;
        D_800AAC78 = -1;
    }
}

void func_80076498(void) {
    int index;
    u_char changed;
    u_char current;
    u_char next;
    u_char value;

    index = (D_800A998C + 1) % 2;
    next = D_800B5C48[(D_800A998C + 1) % 2];
    current = D_800B5C48[D_800A998C & 1];
    func_8006CBD0(&D_8009FD28[(D_800A998C + 1) % 2], 0x20, 0, 0x800, 0, 0, 0, 0, 0, 0, 0);

    changed = 0;
    if (D_800B20EC != 0) {
        while (D_800B2208 == func_80083E30(current, next)) {
            do {
                func_80083C98(D_800B5C7C, 1, 0x34, 1);
            } while (D_800B5C7C[0] == current);
            value = D_800B5C7C[0];
            D_800B5C48[(D_800A998C + 1) & 1] = value;
            next = value;
            changed = 1;
        }
        if (changed != 0) {
            func_80083B10(index, next, func_80083A98(next), index * 21 + 0x8D);
            func_80083BE4(D_800B5C48[index], index * 21 + 0x8D);
        }
    }

    if (D_800B2208 == func_80083E30(current, next)) {
        D_800A9E64 = 0x16;
        D_800A9CF4 = 0x16;
    } else {
        D_800A9E64 = 0x17;
        D_800A9CF4 = 0x17;
    }
    D_800AAC78 = -1;
}
