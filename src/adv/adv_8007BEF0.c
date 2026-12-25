#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007BEF0(void) {
    u_char i;
    int value;
    u_char cell;

    for (i = 0; i < 4; i++) {
        value = D_800BD100->unk_00;
        value += i;
        value += 1;
        value %= 5;
        cell = value;
        D_800DD000[i].unk_1B = (cell % 4) << 4;
        D_800DD000[i].unk_1C = (cell / 4) << 4;
    }
}
