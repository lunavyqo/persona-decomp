#include "types.h"
#include "adv.h"

void func_80084998(short x, short y, Unk801F19F8 *obj) {
    obj->unk_0E = D_800BCFD4 + x * 21 + y * 21 + y / 2;
    obj->unk_10 = D_800BCFD8 + y * 7 - x * 7;
    obj->unk_12 = 1088 - y - (32 - x) * 32;
    obj->unk_1C = x;
    obj->unk_1D = y;
    obj->unk_19 = 0;
}

void func_80084A3C(short x, short y, u_char value, Unk801F19F8 *obj) {
    obj->unk_0E = D_800BCFD4 + x * 21 + y * 21 + y / 2;
    obj->unk_10 = D_800BCFD8 + y * 7 - x * 7;
    obj->unk_12 = 1088 - y - (32 - x) * 32;
    obj->unk_1C = x;
    obj->unk_1D = y;
    obj->unk_19 = 0;
    obj->unk_17 = value;
    obj->unk_18 = value;
}

void func_80084AE8(short *arg0, short *arg1, u_char arg2, u_char arg3, u_char arg4) {
    int sum0;
    int sum1;

    sum0 = 0;
    sum1 = 0;
    if (arg4 != 0) {
        do {
            u_char idx;

            arg4--;
            idx = arg3 & 0xF;
            arg3 = idx + 1;
            sum0 += D_800B79E0[idx];
            sum1 += D_800B79F0[idx];
        } while (arg4 != 0);
    }
    switch (arg2) {
    case 0:
        *arg0 -= sum0;
        *arg1 -= sum1;
        break;
    case 1:
        *arg0 += sum0;
        *arg1 += sum1;
        break;
    case 2:
        *arg0 += sum0;
        *arg1 -= sum1;
        break;
    case 3:
        *arg0 -= sum0;
        *arg1 += sum1;
        break;
    }
}

void func_80084BE8(void *arg0, void *arg1, int arg2, int arg3, int arg4, int arg5) {
}
