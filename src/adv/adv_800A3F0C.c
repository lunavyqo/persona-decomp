#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

int func_800A3F0C(void) {
    u_short *src;
    u_short *dst;
    int i;
    int count;
    u_short value;
    int id;

    func_80090158();
    func_80090134();
    i = 0;
    count = 0;
    /* Fixed buffers at 0x801F267C and 0x800EAE4C (see include/ram.h). */
    src = D_801F267C;
    dst = D_800EAE4C;
    for (; i < 383; i++, src++) {
        value = *src;
        id = value & 0x1FF;
        if (id != 0 && (D_800448CA[id].flags & 0x1000) == 0) {
            *dst = value;
            dst++;
            count++;
        }
    }
    return count;
}

void func_800A3F98(void) {
    switch (D_800BD8A0) {
    case 0:
        func_800A404C();
        D_800BD8A0++;
        break;
    case 1:
        func_800A42D4();
        break;
    case 2:
        func_800A45F0();
        break;
    case 3:
        func_800A4980();
        break;
    case 4:
        func_800A4F80();
        break;
    case 5:
        func_800A530C();
        break;
    }
}
