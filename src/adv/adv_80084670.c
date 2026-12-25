#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80084670(u_char arg0, u_char arg1) {
    u_char cur0;
    u_char cur1;
    u_char add0;
    u_char add1;

    cur0 = D_801F15D8[arg0].unk_1C.pos.x;
    cur1 = D_801F15D8[arg0].unk_1C.pos.y;
    add0 = D_800B79D4[arg1];
    add1 = D_800B79D8[arg1];
    D_801F15D8[arg0].unk_1E = cur0 + add0;
    D_801F15D8[arg0].unk_1F = cur1 + add1;
}

int func_800846E4(u_char arg0, u_char arg1) {
    int index;
    int i;

    i = 0;
    while (1) {
        index = i & 0xFF;
        if (arg0 == D_801F15D8[index].unk_1C.pos.x && arg1 == D_801F15D8[index].unk_1C.pos.y) {
            break;
        }
        i++;
    }
    return index;
}

u_char func_80084748(u_char arg0, u_char arg1) {
    u_char i;

    i = 0;
    do {
        if (arg0 == D_801F15D8[i].unk_1C.pos.x && arg1 == D_801F15D8[i].unk_1C.pos.y &&
            D_801F15D8[i].unk_0C != 0xFFFF) {
            return i;
        }
        i++;
    } while (i < 32);
    return 0xFF;
}

void func_800847D8(u_short arg0, u_short arg1) {
    int level;
    int i;

    level = D_801F15D8[arg0].unk_1C.pos.y;
    for (i = 0; i < 25; i++) {
        if (D_801F15D8[i].unk_0C != 0xFFFF && level >= D_801F15D8[i].unk_1C.pos.y) {
            D_801F15D8[i].unk_14 = 0x20;
        } else {
            D_801F15D8[i].unk_14 = 0;
        }
    }
}
