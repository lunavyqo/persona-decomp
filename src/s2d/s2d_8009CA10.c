#include "types.h"
#include "s2d.h"

void func_8009CA10(void) {
    D_800ABB30 = 0x1000;
    D_800ABB34 = 0x1000;
    D_800ABB38 = 0x1000;
    D_800ABB14 = 2;
}

void func_8009CA40(void) {
    switch (D_800ABB14) {
    case 0:
        break;
    case 1: {
        int first;
        int second;
        int *wide;

        wide = &D_800ABB30;
        first = *wide + 0x100;
        if (first > 0x1000) {
            first = 0x1000;
        }
        *wide = first;
        second = D_800ABB34 + 0x80;
        if (second > 0x1000) {
            second = 0x1000;
        }
        D_800ABB34 = second;
        if (first >= 0x1000 && second >= 0x1000) {
            D_800ABB14 = 0;
        }
        break;
    }
    case 2: {
        int first;
        int second;
        int *wide;

        wide = &D_800ABB30;
        first = *wide - 0x80;
        if (first < 0) {
            first = 0;
        }
        second = D_800ABB34 - 0x100;
        *wide = first;
        if (second < 0) {
            second = 0;
        }
        D_800ABB34 = second;
        if (first == 0 && second == 0) {
            D_800ABB12 = 0;
            D_800ABB14 = 0;
        }
        break;
    }
    }
}
