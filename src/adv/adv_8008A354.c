#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008A278(void) {
    u_char *flag;
    int nibble;
    u_char packed;

    flag = &D_801F2B30;
    nibble = *flag & 0xF;
    if (nibble == 8) {
        D_800B4678 = 0xFF;
        D_800B4679 = 0xFF;
    } else {
        packed = D_800BA8AC[nibble + 8];
        D_800B4678 = (packed & 7) * 24 + 0x28;
        D_800B4679 = (packed >> 3) * 24 + 0x60;
    }
    func_8009061C(D_800B4628, 4);
    func_80090798(D_800B4628, &D_800BA8C4[(*flag & 0xF) * 4], 0, 4);
}

void func_8008A354(void) {
}
