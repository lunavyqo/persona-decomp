#include "types.h"
#include "slus.h"
#include "dng.h"

void func_8006E998(void) {
    int mode;

    mode = D_80057048;
    /* if/else if, not ||. CC1PSX -O2 turns (mode == 2 || mode == 3) into addiu/sltiu. */
    if (mode == 2) {
        D_800A1B7C->unk_15B0 = 0;
    } else if (mode == 3) {
        D_800A1B7C->unk_15B0 = 0;
    }
}
