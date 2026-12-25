#include "types.h"
#include "s2d.h"

void func_8008FB24(void) {
    int vpz;
    /* Retail reserves a 0x18-byte work area despite having no stack accesses. */
    u_char unused[0x18];

    func_800340C4(0x280);
    vpz = -0x500;
    D_800B2C1C = 0;
    D_800B2C20 = 0;
    D_800B2C24 = vpz;
    D_800B2C28 = 0;
    D_800B2C2C = 0;
    D_800B2C30 = 0;
    D_800B2C34 = 0;
    D_800B2C38 = 0;
    D_800B2C3C = 0;
    D_800B2C40 = 0;
    D_800B2C44 = 0;
    D_800B2C48 = 0;
    D_800B2C4C = 0;
    D_800B2C50 = 0;
    D_800B2C54 = 0;
    D_800B2C58 = 0;
    func_80033F24(0xA0);
}
