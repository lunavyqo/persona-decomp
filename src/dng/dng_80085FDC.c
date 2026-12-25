#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80085F08(void) {
    if (func_80078B48(&D_800A1128[0x1F]) != 0) {
        func_8007705C(1, 0x42, D_800A1128[0x1F].unk_00 * 0x38 + 0x60, 0x24);
    }
    if (func_800940E8(1) != 0) {
        func_8008AB20(D_800EE590, 0x20, 6, 0x28);
        func_80077224(1, 0);
        D_8009BABE++;
    } else if (func_80094164(1) != 0 || D_800A10F0 != 0) {
        D_8009BABE = 0;
    }
}

void func_80085FDC(void) {
    if (func_80094164(1) != 0 || D_800A10F0 != 0) {
        func_80078A44(D_800EE590, 0, 0x28, 6, 0x28);
        func_80077224(1, 1);
        D_8009BABE--;
    }
}
