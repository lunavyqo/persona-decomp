#include "types.h"
#include "s2d.h"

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
