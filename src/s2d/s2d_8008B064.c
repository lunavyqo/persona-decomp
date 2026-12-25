#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B064(void) {
    /* Fixed non-linked 0x801F266B shared RAM byte (see include/ram.h). */
    D_800B2CE0 = D_801F266B;
}

void func_8008B07C(void) {
    /* Fixed non-linked 0x801F266B shared RAM byte (see include/ram.h). */
    D_801F266B = D_800B2CE0;
}

void func_8008B094(int arg0) {
    u_char *flags;
    int *slot;

    /* Fixed non-linked 0x801F2669 / 0x801F266C (see include/ram.h). */
    flags = &D_801F2669;
    slot = D_801F266C;
    switch (arg0) {
    case 3:
        if ((*flags & 1) == 0) {
            *flags |= 1;
            *slot = (int)D_800ABBEC;
        }
        break;
    case 5:
        if ((*flags & 2) == 0) {
            *flags |= 2;
            *slot = (int)D_800ABE44;
        }
        break;
    }
}
