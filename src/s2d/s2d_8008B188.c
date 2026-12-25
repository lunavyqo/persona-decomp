#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B188(void) {
    /* Fixed non-linked byte at 0x801F2668 (see include/ram.h). Retail loads the low
     * byte of D_800A619A and stores byte+1 with lui/sb, not a linker reloc. */
    D_801F2668 = (u_char)D_800A619A + 1;
}

void func_8008B1A8(void) {
    void **slot;
    int index;
    void *key;

    index = 0;
    slot = D_801F266C;
    if (D_800A6268[0] != (void *)-1) {
        for (; D_800A6268[index] != (void *)-1; index++) {
            if (*slot == D_800A6268[index]) {
                break;
            }
        }
    }
    key = *slot;
    if (key != NULL && D_800A6268[index] != (void *)-1) {
        func_80094C0C(key);
    }
}
