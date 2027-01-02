#include "types.h"
#include "slus.h"
#include "btlp.h"

int func_80097C1C(int excluded) {
    int i;
    int count;
    int selected;

    i = 0;
    count = 0;
    for (; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED81[i].unk_00 != 18 &&
            D_8005ED81[i].unk_00 != 19 && i != excluded) {
            D_800F6CBC[count] = i;
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    i = func_8004184C() % count;
    selected = D_800F6CBC[i];
    if (selected == excluded) {
        return -1;
    }
    return selected;
}

int func_80097D3C(int excluded) {
    int i;
    int count;
    int selected;

    i = 5;
    count = 0;
    for (; i < 14; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED81[i].unk_00 != 18 &&
            D_8005ED81[i].unk_00 != 19 && i != excluded) {
            D_800F6CC4[count] = i;
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    i = func_8004184C() % count;
    selected = D_800F6CC4[i];
    if (selected == excluded) {
        return -1;
    }
    return selected;
}
