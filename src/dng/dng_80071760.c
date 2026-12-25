#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80071760(void) {
    u_char *slot;
    u_char value;

    slot = &D_801F2B30;
    value = D_8009A8D4[*slot];
    D_800A1EE4->unk_00000[68].unk_0E = (value % 10) * 24;
    value = D_8009A8D4[*slot];
    D_800A1EE4->unk_00000[68].unk_0F = (value / 10) * 24 - 0x70;
}
