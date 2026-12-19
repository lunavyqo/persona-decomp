#include "types.h"
#include "name.h"

void func_8006692C(void) {
    u_char index;

    if (D_800683E8 == 13) {
        D_8007A7DC[27].unk_04 = D_8007AF04 - 4;
        D_8007A7DC[27].unk_06 = D_8007AF08;
        D_8007A108[27] &= ~0x80;
        D_8007A108[26] |= 0x80;
    } else {
        D_8007A7DC[26].unk_04 = D_8007AF04 + 8;
        D_8007A7DC[26].unk_06 = D_8007AF08 + 8;
        D_8007A108[26] &= ~0x80;
        D_8007A108[27] |= 0x80;
    }
    index = D_800683AF;
    D_8007A7DC[28].unk_04 = D_800683E4[index] * 16 + 160;
    D_8007A7DC[28].unk_06 = index * 16 + 40;
}
