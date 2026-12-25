#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_8008E0C8(int arg0) {
    int result;
    int row;
    int col;
    u_char *base;
    u_short cell;

    result = 1;
    if (arg0 & 0x80) {
        return 1;
    }

    /* Fixed non-linked 0x80122000 work RAM (see include/ram.h). */
    base = (u_char *)D_80122000;
    row = 199;
    row -= D_800BACB4;
    col = D_800BACB0;
    cell = *(u_short *)(base + (*(int *)base + row * 400 + col * 2));
    if (cell & 0x2000) {
        if (D_800B3B1C == 0) {
            if (cell & 0x1000) {
                result = 0;
            }
        }
    }

    base = (u_char *)D_80122000;
    row = 199;
    row -= D_800BACB4;
    col = D_800BACB0;
    cell = *(u_short *)(base + (*(int *)base + row * 400 + col * 2));
    if (cell & 0x4000) {
        if (D_800B3B1D == 0) {
            if (cell & 0x1000) {
                result = 0;
            }
        }
    }
    return result;
}

void func_8008E1E4(void) {
    switch (D_800B2B1C) {
    case 0:
        D_800BACB4++;
        break;
    case 1:
        D_800BACB0++;
        break;
    case 2:
        D_800BACB4--;
        break;
    case 3:
        D_800BACB0--;
        break;
    }
    D_800A639C = 0;
    D_800A6398 &= 0xF0;
}

void func_8008E2BC(void) {
    switch (D_800B2B1C) {
    case 0:
        D_800BACB0++;
        break;
    case 1:
        D_800BACB4--;
        break;
    case 2:
        D_800BACB0--;
        break;
    case 3:
        D_800BACB4++;
        break;
    }
    D_800A639C = 1;
    D_800A6398 = (D_800A6398 & 0xF0) | 1;
}

void func_8008E39C(void) {
    switch (D_800B2B1C) {
    case 0:
        D_800BACB4--;
        break;
    case 1:
        D_800BACB0--;
        break;
    case 2:
        D_800BACB4++;
        break;
    case 3:
        D_800BACB0++;
        break;
    }
    D_800A639C = 1;
    D_800A6398 = (D_800A6398 & 0xF0) | 2;
}

void func_8008E47C(void) {
    switch (D_800B2B1C) {
    case 0:
        D_800BACB0--;
        break;
    case 1:
        D_800BACB4++;
        break;
    case 2:
        D_800BACB0++;
        break;
    case 3:
        D_800BACB4--;
        break;
    }
    D_800A639C = 1;
    D_800A6398 = (D_800A6398 & 0xF0) | 3;
}
