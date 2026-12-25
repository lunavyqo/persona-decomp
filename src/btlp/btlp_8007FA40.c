#include "types.h"
#include "btlp.h"

void func_8007FA40(void) {
    int flag;

    flag = D_800CEE20;
    D_800CEC3C = -0x8000;
    D_800CEC3E = 1;
    if (flag != 0) {
        D_800CEC6C = 0x1000;
        D_800CEC70 = 0x1000;
    }
}

void func_8007FA80(void) {
    D_800CEC3E = 6;
    if (D_800CEE20 != 0) {
        D_800CEC6C = 0;
        D_800CEC70 = 0;
    }
}

void func_8007FAB4(void) {
    D_800CEC3E = 6;
    D_800CEC6C = 0;
    D_800CEC70 = 0;
}

int func_8007FAD8(void) {
    return D_800CEC3E;
}

void func_8007FAE8(void) {
    u_char *state;
    int level;
    int fade;

    state = &D_800CEC3E;
    switch (*state) {
    case 0:
        break;
    case 0x20:
        D_800CEC3F--;
        if (D_800CEC3F == 0) {
            *state = 0;
        }
        break;
    case 1:
        level = D_800CEC6C + 0x100;
        if (level >= 0x1001) {
            level = 0x1000;
        }
        D_800CEC6C = level;
        D_800CEC70 += 0x80;
        if (D_800CEC70 >= 0x1001) {
            D_800CEC6C = 0x1000;
            D_800CEC70 = 0x1000;
            D_800CEC74 = 0x1000;
            *state = 0x20;
            D_800CEC3F = 0xF;
        }
        break;
    case 6:
        fade = D_800CEC70 - 0x100;
        level = D_800CEC6C - 0x80;
        D_800CEC6C = level;
        if (fade < 0) {
            fade = 0;
        }
        D_800CEC70 = fade;
        if (level <= 0) {
            D_800CEC6C = 0;
            D_800CEC70 = 0;
            D_800CEC74 = 0;
            D_800CEC3C = 0;
            *state = 0;
        }
        break;
    }
}
