#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80085FDC(void) {
    if (func_80094164(1) != 0 || D_800A10F0 != 0) {
        func_80078A44(D_800EE590, 0, 0x28, 6, 0x28);
        func_80077224(1, 1);
        D_8009BABE--;
    }
}
