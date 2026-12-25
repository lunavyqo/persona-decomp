#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_80099228(void) {
    int value;
    int i;
    short *entry;

    value = -1;
    i = 15;
    entry = &D_800B7352;
    do {
        *entry = value;
        entry--;
        i--;
    } while (i >= 0);
}

void func_80099250(S2dUnk08 *arg0, int arg1) {
    int i;
    S2dDrawMode *mode;

    i = 0;
    do {
        if (D_800B7334[i] != -1) {
            mode = &D_800B7354[arg1][i];
            func_8002DEB4(&mode->tag, 0, 0, D_800B7334[i], 0);
            func_8002C59C(&arg0->unk_04[i], &mode->tag);
        }
        i++;
    } while (i < 16);
}
